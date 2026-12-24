extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    var count = steam.ISteamUGC_GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0:
        var item = steam.FirstSubscribedItem()
        if item != 0:
            print("Published file ID:", item)
            print("State flags:", steam.ISteamUGC_GetItemState(item))
    steam.Shutdown()
    quit()
