import OpenSteamworks as Steam

Steam.withsteam() do
    count = Steam.ISteamUGC_GetNumSubscribedItems(0)
    println("Subscriptions: ", count)
    if count > 0
        item = Steam.FirstSubscribedItem()
        if item != 0
            println("Published file ID: ", item)
            println("State flags: ", Steam.ISteamUGC_GetItemState(item))
        end
    end
end
