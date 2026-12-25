#[cfg(feature = "protocol")]
use opensteamworks::protocol as client;
#[cfg(not(feature = "protocol"))]
#[path = "../../src/protocol.rs"]
mod client;

fn main() -> std::io::Result<()> {
    let mut client = client::Client::open()?;
    println!(
        "{}",
        client.request(r#"{"method":"catalog","service":"PublishedFile"}"#)?
    );
    println!(
        "{}",
        client.request(r#"{"method":"describe","operation":"PublishedFile.Vote"}"#)?
    );
    println!(
        "{}",
        client.request(r#"{"method":"catalog","service":"GameServerClient"}"#)?
    );
    if std::env::var("OPENSTEAMWORKS_PROTOCOL_LIVE").as_deref() == Ok("1") {
        println!(
            "{}",
            client.request(r#"{"method":"connect","mode":"anonymous"}"#)?
        );
        println!("{}", client.request(r#"{"method":"app","appId":480}"#)?);
    }
    Ok(())
}
