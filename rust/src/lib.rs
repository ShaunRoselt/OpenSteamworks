//! Explicit low-level calls, plus a Web API client independent of the Steam process.
mod bindings;
#[cfg(feature = "protocol")]
pub mod protocol;
pub use bindings::*;
#[cfg(feature = "native")]
mod session;
#[cfg(feature = "native")]
pub use session::Session;

#[cfg(feature = "web")]
pub fn request(
    route: &str,
    params: &[(&str, &str)],
    key: &str,
    partner: bool,
) -> Result<Vec<u8>, String> {
    use std::ffi::{CStr, CString};
    struct Handle(Ptr);
    impl Drop for Handle {
        fn drop(&mut self) {
            unsafe { WebFree(self.0) }
        }
    }
    let string = |s: &str| CString::new(s).map_err(|e| e.to_string());
    let route = string(route)?;
    let key = string(key)?;
    // Pointers are used only while the backing CString/request remains alive.
    unsafe {
        let h = Handle(WebCreate(partner as u8, key.as_ptr()));
        if h.0.is_null() {
            return Err("Invalid request".into());
        }
        for (name, value) in params {
            if WebAdd(h.0, string(name)?.as_ptr(), string(value)?.as_ptr()) == 0 {
                return Err("Invalid field".into());
            }
        }
        let code = WebSend(h.0, route.as_ptr());
        if !(200..300).contains(&code) {
            let msg = CStr::from_ptr(WebError(h.0)).to_string_lossy();
            return Err(format!("Steam HTTP {code} {msg}"));
        }
        let size = WebSize(h.0) as usize;
        if size == 0 {
            return Ok(vec![]);
        }
        Ok(std::slice::from_raw_parts(WebData(h.0).cast::<u8>(), size).to_vec())
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    #[test]
    #[cfg(feature = "native")]
    fn native_version() {
        assert_eq!(unsafe { Version() }, 165)
    }
    #[test]
    #[cfg(feature = "web")]
    fn web_route() {
        assert!(request("GET invalid", &[], "", false).is_err());
        if std::env::var_os("LIVE_WEB").is_some() {
            assert!(!request(ISteamWebAPIUtil_GetServerInfo_v1, &[], "", false)
                .unwrap()
                .is_empty());
        }
    }
}

// Steam entry point
mod steam;
pub use steam::Steam;
