require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  puts "Game language: #{String.new(OpenSteamworks::Native.i_steam_apps_get_current_game_language())}"
  puts "Steam language: #{String.new(OpenSteamworks::Native.i_steam_utils_get_steam_ui_language())}"
end
