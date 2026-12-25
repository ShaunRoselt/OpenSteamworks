require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  lookup = Steam.Session.Leaderboards.Find("Quickest Win")
  board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
  if board == 0
    puts "Lookup failed: #{Steam.Session.Error()}"
  end
  if board != 0
    puts "Entries: #{Steam.Session.Leaderboards.GetEntryCount(board)}"
    if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
      upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
      puts "Global rank: #{Steam.Session.Leaderboards.WaitForRank(upload, 10000)}"
    end
  end
ensure
  Steam.Session.Shutdown
end
