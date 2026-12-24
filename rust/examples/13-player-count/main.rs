fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        let request_id = opensteamworks::ISteamUserStats_GetNumberOfCurrentPlayers();
        println!("Current players: {}", opensteamworks::WaitForPlayerCount(request_id, 10000));
    }
    Ok(())
}
