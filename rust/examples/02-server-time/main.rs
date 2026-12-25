use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let data = Steam.Web.Utils.GetServerInfo()?;
    println!("{}", String::from_utf8_lossy(&data));
    Ok(())
}
