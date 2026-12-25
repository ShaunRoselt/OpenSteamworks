extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    var request_id = Steam.Session.Stats.GetCurrentPlayers()
    print("Current players:", Steam.Session.Stats.WaitForPlayerCount(request_id, 10000))
    Steam.Session.Shutdown()
    quit()
