unsafe fn copy_text(p: *const std::ffi::c_char) -> String {
    if p.is_null() { return String::new(); }
    unsafe { std::ffi::CStr::from_ptr(p) }.to_string_lossy().into_owned()
}

fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        let count = opensteamworks::ISteamFriends_GetFriendCount(4);
        println!("Friends: {}", count);
        if count > 0 {
            let friend_id = opensteamworks::ISteamFriends_GetFriendByIndex(0, 4);
            println!("First friend: {}", copy_text(opensteamworks::ISteamFriends_GetFriendPersonaName(friend_id)));
        }
    }
    Ok(())
}
