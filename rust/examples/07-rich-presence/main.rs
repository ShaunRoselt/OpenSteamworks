unsafe fn copy_text(p: *const std::ffi::c_char) -> String {
    if p.is_null() { return String::new(); }
    unsafe { std::ffi::CStr::from_ptr(p) }.to_string_lossy().into_owned()
}

fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        let player = opensteamworks::ISteamUser_GetSteamID();
        let keys = opensteamworks::ISteamFriends_GetFriendRichPresenceKeyCount(player);
        println!("Active keys: {}", keys);
        println!("Status: {}", copy_text(opensteamworks::ISteamFriends_GetFriendRichPresence(player, c"status".as_ptr())));
        if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
            if keys == 0 {
                let published = opensteamworks::ISteamFriends_SetRichPresence(c"status".as_ptr(), c"Exploring level 1".as_ptr());
                println!("Published: {}", published);
                if published != 0 {
                    opensteamworks::PumpFor(5000);
                    println!("Cleared: {}", opensteamworks::ISteamFriends_SetRichPresence(c"status".as_ptr(), c"".as_ptr()));
                }
            }
        }
    }
    Ok(())
}
