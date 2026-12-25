import OpenSteamworks as Steam

Steam.Session.With() do
    count = Steam.Session.Workshop.GetNumSubscribedItems(0)
    println("Subscriptions: ", count)
    if count > 0
        item = Steam.Session.Workshop.FirstSubscribedItem()
        if item != 0
            println("Published file ID: ", item)
            println("State flags: ", Steam.Session.Workshop.GetItemState(item))
        end
    end
end
