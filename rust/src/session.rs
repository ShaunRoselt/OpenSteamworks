use crate::{Error, ISteamFriends_GetPersonaName, Init, Shutdown};
use std::{
    ffi::CStr,
    marker::PhantomData,
    rc::Rc,
    sync::atomic::{AtomicBool, Ordering},
};

static ACTIVE: AtomicBool = AtomicBool::new(false);

/// Own the client on one thread. Do not mix with raw Init or Shutdown.
pub struct Session(PhantomData<Rc<()>>);

fn last_error() -> String {
    // The bridge returns a process-owned, NUL-terminated error buffer.
    unsafe { CStr::from_ptr(Error()).to_string_lossy().into_owned() }
}

impl Session {
    pub fn new() -> Result<Self, String> {
        if ACTIVE.swap(true, Ordering::Acquire) {
            return Err("Steam session already open".into());
        }
        if unsafe { Init() } != 0 {
            let message = last_error();
            ACTIVE.store(false, Ordering::Release);
            return Err(message);
        }
        Ok(Self(PhantomData))
    }

    pub fn persona_name(&self) -> Result<String, String> {
        let name = unsafe { ISteamFriends_GetPersonaName() };
        if name.is_null() {
            return Err(last_error());
        }
        // Copy while this session owns the borrowed UTF-8 string.
        Ok(unsafe { CStr::from_ptr(name) }
            .to_string_lossy()
            .into_owned())
    }
}

impl Drop for Session {
    fn drop(&mut self) {
        unsafe { Shutdown() };
        ACTIVE.store(false, Ordering::Release);
    }
}
