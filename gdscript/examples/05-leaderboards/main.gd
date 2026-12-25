extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    var lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    var board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if board == 0:
        print("Lookup failed:", Steam.Session.Error())
    if board != 0:
        print("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
        if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
            var upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            print("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
    Steam.Session.Shutdown()
    quit()
