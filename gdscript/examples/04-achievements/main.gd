extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    print("Achievements:", Steam.Session.Achievements.GetCount())
    var state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    print("State of ACH_WIN_ONE_GAME:", state)
    if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        if state == 0:
            var unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            print("Unlock accepted:", unlocked)
            if unlocked != 0:
                var submitted = Steam.Session.Stats.StoreStats()
                print("Store requested:", submitted)
                if submitted != 0:
                    print("Store confirmed:", Steam.Session.Stats.WaitForStored(10000))
    Steam.Session.Shutdown()
    quit()
