use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    let count = Steam.Session.Workshop.GetNumSubscribedItems(0);
    println!("Subscriptions: {}", count);
    if count > 0 {
        let item = Steam.Session.Workshop.FirstSubscribedItem();
        if item != 0 {
            println!("Published file ID: {}", item);
            println!("State flags: {}", Steam.Session.Workshop.GetItemState(item));
        }
    }
    Ok(())
}
