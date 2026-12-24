local steam = require("opensteamworks")
steam.withSession(function(api)
    local lookup = api.ISteamUserStats_FindLeaderboard("Quickest Win")
    local board = api.WaitForLeaderboard(lookup, 10000)
    if board == 0 then
        print("Lookup failed:", steam.text(api.Error()))
    end
    if board ~= 0 then
        print("Entries:", api.ISteamUserStats_GetLeaderboardEntryCount(board))
        if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
            local upload = api.UploadBestScore(board, 1200)
            print("Global rank:", api.WaitForLeaderboardRank(upload, 10000))
        end
    end
end)
