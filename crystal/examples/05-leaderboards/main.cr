require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  lookup = OpenSteamworks::Native.i_steam_user_stats_find_leaderboard("Quickest Win")
  board = OpenSteamworks::Native.wait_for_leaderboard(lookup, 10000)
  if board == 0
    puts "Lookup failed: #{String.new(OpenSteamworks::Native.error())}"
  end
  if board != 0
    puts "Entries: #{OpenSteamworks::Native.i_steam_user_stats_get_leaderboard_entry_count(board)}"
    if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
      upload = OpenSteamworks::Native.upload_best_score(board, 1200)
      puts "Global rank: #{OpenSteamworks::Native.wait_for_leaderboard_rank(upload, 10000)}"
    end
  end
end
