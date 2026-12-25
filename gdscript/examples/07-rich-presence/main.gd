extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    var player = Steam.Session.User.GetSteamID()
    var keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        if keys == 0:
            var published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published != 0:
                Steam.Session.PumpFor(5000)
                print("Cleared:", Steam.Session.Friends.SetRichPresence("status", ""))
    Steam.Session.Shutdown()
    quit()
