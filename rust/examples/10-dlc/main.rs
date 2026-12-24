fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        let count = opensteamworks::ISteamApps_GetDLCCount();
        println!("DLC entries: {}", count);
        if count > 0 {
            let app_id = opensteamworks::DlcAppIdAt(0);
            if app_id != 0 {
                println!("First DLC App ID: {}", app_id);
                println!("Installed: {}", opensteamworks::ISteamApps_BIsDlcInstalled(app_id));
            }
        }
    }
    Ok(())
}
