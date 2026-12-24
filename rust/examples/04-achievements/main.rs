fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        println!("Achievements: {}", opensteamworks::ISteamUserStats_GetNumAchievements());
        let state = opensteamworks::AchievementState(c"ACH_WIN_ONE_GAME".as_ptr());
        println!("State of ACH_WIN_ONE_GAME: {}", state);
        if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
            if state == 0 {
                let unlocked = opensteamworks::ISteamUserStats_SetAchievement(c"ACH_WIN_ONE_GAME".as_ptr());
                println!("Unlock accepted: {}", unlocked);
                if unlocked != 0 {
                    let submitted = opensteamworks::ISteamUserStats_StoreStats();
                    println!("Store requested: {}", submitted);
                    if submitted != 0 {
                        println!("Store confirmed: {}", opensteamworks::WaitForStatsStored(10000));
                    }
                }
            }
        }
    }
    Ok(())
}
