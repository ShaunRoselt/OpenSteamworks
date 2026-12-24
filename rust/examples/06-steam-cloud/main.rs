unsafe fn copy_text(p: *const std::ffi::c_char) -> String {
    if p.is_null() { return String::new(); }
    unsafe { std::ffi::CStr::from_ptr(p) }.to_string_lossy().into_owned()
}

fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        println!("Enabled for account: {}", opensteamworks::ISteamRemoteStorage_IsCloudEnabledForAccount());
        println!("Enabled for game: {}", opensteamworks::ISteamRemoteStorage_IsCloudEnabledForApp());
        println!("Files: {}", opensteamworks::ISteamRemoteStorage_GetFileCount());
        if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
            println!("New save created: {}", opensteamworks::CloudWriteNewText(c"opensteamworks-lesson.txt".as_ptr(), c"level=3".as_ptr()));
        }
        let exists = opensteamworks::ISteamRemoteStorage_FileExists(c"opensteamworks-lesson.txt".as_ptr());
        println!("Example save exists: {}", exists);
        if exists != 0 {
            println!("Save: {}", copy_text(opensteamworks::CloudReadText(c"opensteamworks-lesson.txt".as_ptr())));
        }
    }
    Ok(())
}
