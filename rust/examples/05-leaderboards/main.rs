unsafe fn copy_text(p: *const std::ffi::c_char) -> String {
    if p.is_null() { return String::new(); }
    unsafe { std::ffi::CStr::from_ptr(p) }.to_string_lossy().into_owned()
}

fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        let lookup = opensteamworks::ISteamUserStats_FindLeaderboard(c"Quickest Win".as_ptr());
        let board = opensteamworks::WaitForLeaderboard(lookup, 10000);
        if board == 0 {
            println!("Lookup failed: {}", copy_text(opensteamworks::Error()));
        }
        if board != 0 {
            println!("Entries: {}", opensteamworks::ISteamUserStats_GetLeaderboardEntryCount(board));
            if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
                let upload = opensteamworks::UploadBestScore(board, 1200);
                println!("Global rank: {}", opensteamworks::WaitForLeaderboardRank(upload, 10000));
            }
        }
    }
    Ok(())
}
