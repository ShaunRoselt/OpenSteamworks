require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  puts "Battery: #{OpenSteamworks::Native.i_steam_utils_get_current_battery_power()}"
  puts "Big Picture: #{OpenSteamworks::Native.i_steam_utils_is_steam_in_big_picture_mode()}"
end
