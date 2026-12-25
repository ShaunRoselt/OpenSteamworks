extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    var count = Steam.Session.Apps.GetDLCCount()
    print("DLC entries:", count)
    if count > 0:
        var app_id = Steam.Session.Apps.GetDLCAppID(0)
        if app_id != 0:
            print("First DLC App ID:", app_id)
            print("Installed:", Steam.Session.Apps.IsDLCInstalled(app_id))
    Steam.Session.Shutdown()
    quit()
