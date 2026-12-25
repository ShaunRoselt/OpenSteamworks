require "../../src/steam"

Steam::Session.with do
  request_id = Steam::Session::Stats.get_current_players()
  puts "Current players: #{Steam::Session::Stats.wait_for_player_count(request_id, 10000)}"
end
