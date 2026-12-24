import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    def count = Steam.nativeApi.ISteamUGC_GetNumSubscribedItems((byte) 0)
    println("Subscriptions: " + count)
    if (count > 0) {
        def item = Steam.nativeApi.FirstSubscribedItem()
        if (item != 0) {
            println("Published file ID: " + item)
            println("State flags: " + Steam.nativeApi.ISteamUGC_GetItemState(item))
        }
    }
}
