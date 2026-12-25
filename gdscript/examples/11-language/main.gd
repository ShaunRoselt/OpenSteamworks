extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    print("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
    print("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
    Steam.Session.Shutdown()
    quit()
