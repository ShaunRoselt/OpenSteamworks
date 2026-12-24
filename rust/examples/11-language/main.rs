unsafe fn copy_text(p: *const std::ffi::c_char) -> String {
    if p.is_null() { return String::new(); }
    unsafe { std::ffi::CStr::from_ptr(p) }.to_string_lossy().into_owned()
}

fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        println!("Game language: {}", copy_text(opensteamworks::ISteamApps_GetCurrentGameLanguage()));
        println!("Steam language: {}", copy_text(opensteamworks::ISteamUtils_GetSteamUILanguage()));
    }
    Ok(())
}
