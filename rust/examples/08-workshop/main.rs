fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
        let count = opensteamworks::ISteamUGC_GetNumSubscribedItems(0);
        println!("Subscriptions: {}", count);
        if count > 0 {
            let item = opensteamworks::FirstSubscribedItem();
            if item != 0 {
                println!("Published file ID: {}", item);
                println!("State flags: {}", opensteamworks::ISteamUGC_GetItemState(item));
            }
        }
    }
    Ok(())
}
