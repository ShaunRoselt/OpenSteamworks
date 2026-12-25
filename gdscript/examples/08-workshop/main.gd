extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    var count = Steam.Session.Workshop.GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0:
        var item = Steam.Session.Workshop.FirstSubscribedItem()
        if item != 0:
            print("Published file ID:", item)
            print("State flags:", Steam.Session.Workshop.GetItemState(item))
    Steam.Session.Shutdown()
    quit()
