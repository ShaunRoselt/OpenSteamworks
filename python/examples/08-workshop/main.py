from opensteamworks import Steam

with Steam.Session.Init():
    count = Steam.Session.Workshop.GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0:
        item = Steam.Session.Workshop.FirstSubscribedItem()
        if item != 0:
            print("Published file ID:", item)
            print("State flags:", Steam.Session.Workshop.GetItemState(item))
