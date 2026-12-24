require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win")
  board = steam.WaitForLeaderboard(lookup, 10000)
  if board == 0
    puts "Lookup failed: #{steam.Error()}"
  end
  if board != 0
    puts "Entries: #{steam.ISteamUserStats_GetLeaderboardEntryCount(board)}"
    if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
      upload = steam.UploadBestScore(board, 1200)
      puts "Global rank: #{steam.WaitForLeaderboardRank(upload, 10000)}"
    end
  end
ensure
  steam.Shutdown
end
