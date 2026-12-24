extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    print("Battery:", steam.ISteamUtils_GetCurrentBatteryPower())
    print("Big Picture:", steam.ISteamUtils_IsSteamInBigPictureMode())
    steam.Shutdown()
    quit()
