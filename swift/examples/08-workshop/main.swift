import OpenSteamworks

try Steam.Session.With {
    let count = Steam.Session.Workshop.GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0 {
        let item = Steam.Session.Workshop.FirstSubscribedItem()
        if item != 0 {
            print("Published file ID:", item)
            print("State flags:", Steam.Session.Workshop.GetItemState(item))
        }
    }
}
