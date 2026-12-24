require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  request_id = OpenSteamworks::Native.i_steam_user_stats_get_number_of_current_players()
  puts "Current players: #{OpenSteamworks::Native.wait_for_player_count(request_id, 10000)}"
end
