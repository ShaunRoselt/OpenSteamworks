import OpenSteamworks as Steam

Steam.Session.With() do
    lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if board == 0
        println("Lookup failed: ", Steam.Session.Error())
    end
    if board != 0
        println("Entries: ", Steam.Session.Leaderboards.GetEntryCount(board))
        if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
            upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            println("Global rank: ", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        end
    end
end
