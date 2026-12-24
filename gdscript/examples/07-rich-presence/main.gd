extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    var player = steam.ISteamUser_GetSteamID()
    var keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", steam.ISteamFriends_GetFriendRichPresence(player, "status"))
    if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        if keys == 0:
            var published = steam.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published != 0:
                steam.PumpFor(5000)
                print("Cleared:", steam.ISteamFriends_SetRichPresence("status", ""))
    steam.Shutdown()
    quit()
