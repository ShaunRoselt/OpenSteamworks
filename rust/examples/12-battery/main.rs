use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    println!("Battery: {}", Steam.Session.Utils.GetCurrentBatteryPower());
    println!("Big Picture: {}", Steam.Session.Utils.IsSteamInBigPictureMode());
    Ok(())
}
