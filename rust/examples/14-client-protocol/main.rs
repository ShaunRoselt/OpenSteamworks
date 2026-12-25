use opensteamworks::Steam;

fn main() -> std::io::Result<()> {
    let mut client = Steam.Protocol.Open()?;
    println!(
        "{}",
        Steam.Protocol.Request(&mut client, r#"{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"#)?
    );
    println!(
        "{}",
        Steam.Protocol.Request(&mut client, r#"{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"#)?
    );
    println!(
        "{}",
        Steam.Protocol.Request(&mut client, r#"{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"#)?
    );
    if std::env::var("OPENSTEAMWORKS_PROTOCOL_LIVE").as_deref() == Ok("1") {
        println!(
            "{}",
            Steam.Protocol.Request(&mut client, r#"{"method":"Steam.Protocol.Connect","mode":"anonymous"}"#)?
        );
        println!("{}", Steam.Protocol.Request(&mut client, r#"{"method":"Steam.Protocol.App","appId":480}"#)?);
    }
    Ok(())
}
