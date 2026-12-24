fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        println!("Battery: {}", opensteamworks::ISteamUtils_GetCurrentBatteryPower());
        println!("Big Picture: {}", opensteamworks::ISteamUtils_IsSteamInBigPictureMode());
    }
    Ok(())
}
