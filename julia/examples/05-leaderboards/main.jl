import OpenSteamworks as Steam

Steam.withsteam() do
    lookup = Steam.ISteamUserStats_FindLeaderboard("Quickest Win")
    board = Steam.WaitForLeaderboard(lookup, 10000)
    if board == 0
        println("Lookup failed: ", unsafe_string(Steam.Error()))
    end
    if board != 0
        println("Entries: ", Steam.ISteamUserStats_GetLeaderboardEntryCount(board))
        if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
            upload = Steam.UploadBestScore(board, 1200)
            println("Global rank: ", Steam.WaitForLeaderboardRank(upload, 10000))
        end
    end
end
