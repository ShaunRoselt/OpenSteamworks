use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    println!("{}", Steam.Session.Friends.GetPersonaName());
    Ok(())
}
