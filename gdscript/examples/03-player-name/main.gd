extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    print(Steam.Session.Friends.GetPersonaName())
    Steam.Session.Shutdown()
    quit()
