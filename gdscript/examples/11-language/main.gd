extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    print("Game language:", steam.ISteamApps_GetCurrentGameLanguage())
    print("Steam language:", steam.ISteamUtils_GetSteamUILanguage())
    steam.Shutdown()
    quit()
