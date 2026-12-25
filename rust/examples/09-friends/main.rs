use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    let count = Steam.Session.Friends.GetFriendCount(4);
    println!("Friends: {}", count);
    if count > 0 {
        let friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4);
        println!("First friend: {}", Steam.Session.Friends.GetFriendPersonaName(friend_id));
    }
    Ok(())
}
