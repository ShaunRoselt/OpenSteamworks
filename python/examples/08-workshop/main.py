import opensteamworks as steam

with steam.Session() as session:
    count = session.raw.ISteamUGC_GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0:
        item = session.raw.FirstSubscribedItem()
        if item != 0:
            print("Published file ID:", item)
            print("State flags:", session.raw.ISteamUGC_GetItemState(item))
