extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    var count = Steam.Session.Friends.GetFriendCount(4)
    print("Friends:", count)
    if count > 0:
        var friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4)
        print("First friend:", Steam.Session.Friends.GetFriendPersonaName(friend_id))
    Steam.Session.Shutdown()
    quit()
