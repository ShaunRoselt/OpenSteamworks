require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  player = OpenSteamworks::Native.i_steam_user_get_steam_id()
  keys = OpenSteamworks::Native.i_steam_friends_get_friend_rich_presence_key_count(player)
  puts "Active keys: #{keys}"
  puts "Status: #{String.new(OpenSteamworks::Native.i_steam_friends_get_friend_rich_presence(player, "status"))}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
    if keys == 0
      published = OpenSteamworks::Native.i_steam_friends_set_rich_presence("status", "Exploring level 1")
      puts "Published: #{published}"
      if published != 0
        OpenSteamworks::Native.pump_for(5000)
        puts "Cleared: #{OpenSteamworks::Native.i_steam_friends_set_rich_presence("status", "")}"
      end
    end
  end
end
