use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    let count = Steam.Session.Apps.GetDLCCount();
    println!("DLC entries: {}", count);
    if count > 0 {
        let app_id = Steam.Session.Apps.GetDLCAppID(0);
        if app_id != 0 {
            println!("First DLC App ID: {}", app_id);
            println!("Installed: {}", Steam.Session.Apps.IsDLCInstalled(app_id));
        }
    }
    Ok(())
}
