require "../../src/steam"

Steam::Session.with do
  lookup = Steam::Session::Leaderboards.find("Quickest Win")
  board = Steam::Session::Leaderboards.wait_for_handle(lookup, 10000)
  if board == 0
    puts "Lookup failed: #{Steam::Session.error()}"
  end
  if board != 0
    puts "Entries: #{Steam::Session::Leaderboards.get_entry_count(board)}"
    if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
      upload = Steam::Session::Leaderboards.upload_best_score(board, 1200)
      puts "Global rank: #{Steam::Session::Leaderboards.wait_for_rank(upload, 10000)}"
    end
  end
end
