use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    let player = Steam.Session.User.GetSteamID();
    let keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    println!("Active keys: {}", keys);
    println!("Status: {}", Steam.Session.Friends.GetFriendRichPresence(player, "status"));
    if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
        if keys == 0 {
            let published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
            println!("Published: {}", published);
            if published != 0 {
                Steam.Session.PumpFor(5000);
                println!("Cleared: {}", Steam.Session.Friends.SetRichPresence("status", ""));
            }
        }
    }
    Ok(())
}
