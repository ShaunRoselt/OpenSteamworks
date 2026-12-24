extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    var count = steam.ISteamFriends_GetFriendCount(4)
    print("Friends:", count)
    if count > 0:
        var friend_id = steam.ISteamFriends_GetFriendByIndex(0, 4)
        print("First friend:", steam.ISteamFriends_GetFriendPersonaName(friend_id))
    steam.Shutdown()
    quit()
