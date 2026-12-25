use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    let request_id = Steam.Session.Stats.GetCurrentPlayers();
    println!("Current players: {}", Steam.Session.Stats.WaitForPlayerCount(request_id, 10000));
    Ok(())
}
