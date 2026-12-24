import OpenSteamworks

try withSteam {
    let count = osw_ISteamUGC_GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0 {
        let item = osw_FirstSubscribedItem()
        if item != 0 {
            print("Published file ID:", item)
            print("State flags:", osw_ISteamUGC_GetItemState(item))
        }
    }
}
