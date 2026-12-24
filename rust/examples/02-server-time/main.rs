use opensteamworks as steam;

fn main() -> Result<(), String> {
    let data = steam::request(steam::ISteamWebAPIUtil_GetServerInfo_v1, &[], "", false)?;
    println!("{}", String::from_utf8_lossy(&data));
    Ok(())
}
