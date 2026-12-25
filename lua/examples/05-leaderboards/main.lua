local Steam = require("SteamAPI")
Steam.Session.With(function()
    local lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    local board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if board == 0 then
        print("Lookup failed:", Steam.Session.Error())
    end
    if board ~= 0 then
        print("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
        if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
            local upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            print("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        end
    end
end)
