local steam <close> = require("steam").start()
local lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win")
local board = steam.WaitForLeaderboard(lookup, 10000)
if board == 0 then
  print("Lookup failed:", steam.Error())
end
if board ~= 0 then
  print("Entries:", steam.ISteamUserStats_GetLeaderboardEntryCount(board))
  if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
    local upload = steam.UploadBestScore(board, 1200)
    print("Global rank:", steam.WaitForLeaderboardRank(upload, 10000))
  end
end
