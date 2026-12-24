extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    var lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win")
    var board = steam.WaitForLeaderboard(lookup, 10000)
    if board == 0:
        print("Lookup failed:", steam.Error())
    if board != 0:
        print("Entries:", steam.ISteamUserStats_GetLeaderboardEntryCount(board))
        if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
            var upload = steam.UploadBestScore(board, 1200)
            print("Global rank:", steam.WaitForLeaderboardRank(upload, 10000))
    steam.Shutdown()
    quit()
