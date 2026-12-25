use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    println!("Achievements: {}", Steam.Session.Achievements.GetCount());
    let state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
    println!("State of ACH_WIN_ONE_GAME: {}", state);
    if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
        if state == 0 {
            let unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
            println!("Unlock accepted: {}", unlocked);
            if unlocked != 0 {
                let submitted = Steam.Session.Stats.StoreStats();
                println!("Store requested: {}", submitted);
                if submitted != 0 {
                    println!("Store confirmed: {}", Steam.Session.Stats.WaitForStored(10000));
                }
            }
        }
    }
    Ok(())
}
