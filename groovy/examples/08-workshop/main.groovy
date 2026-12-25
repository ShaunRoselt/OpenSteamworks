import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    def count = Steam.Session.Workshop.GetNumSubscribedItems((byte) 0)
    println("Subscriptions: " + count)
    if (count > 0) {
        def item = Steam.Session.Workshop.FirstSubscribedItem()
        if (item != 0) {
            println("Published file ID: " + item)
            println("State flags: " + Steam.Session.Workshop.GetItemState(item))
        }
    }
}
