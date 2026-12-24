extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    var request_id = steam.ISteamUserStats_GetNumberOfCurrentPlayers()
    print("Current players:", steam.WaitForPlayerCount(request_id, 10000))
    steam.Shutdown()
    quit()
