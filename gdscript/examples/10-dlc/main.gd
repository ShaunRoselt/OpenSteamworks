extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    var count = steam.ISteamApps_GetDLCCount()
    print("DLC entries:", count)
    if count > 0:
        var app_id = steam.DlcAppIdAt(0)
        if app_id != 0:
            print("First DLC App ID:", app_id)
            print("Installed:", steam.ISteamApps_BIsDlcInstalled(app_id))
    steam.Shutdown()
    quit()
