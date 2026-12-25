use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    println!("Game language: {}", Steam.Session.Apps.GetCurrentGameLanguage());
    println!("Steam language: {}", Steam.Session.Utils.GetSteamUILanguage());
    Ok(())
}
