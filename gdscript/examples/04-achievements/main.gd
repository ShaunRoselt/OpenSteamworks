extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    print("Achievements:", steam.ISteamUserStats_GetNumAchievements())
    var state = steam.AchievementState("ACH_FIRST_WIN")
    print("State of ACH_FIRST_WIN:", state)
    if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        if state == 0:
            var unlocked = steam.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
            print("Unlock accepted:", unlocked)
            if unlocked != 0:
                var submitted = steam.ISteamUserStats_StoreStats()
                print("Store requested:", submitted)
                if submitted != 0:
                    print("Store confirmed:", steam.WaitForStatsStored(10000))
    steam.Shutdown()
    quit()
