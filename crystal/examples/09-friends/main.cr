require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  count = OpenSteamworks::Native.i_steam_friends_get_friend_count(4)
  puts "Friends: #{count}"
  if count > 0
    friend_id = OpenSteamworks::Native.i_steam_friends_get_friend_by_index(0, 4)
    puts "First friend: #{String.new(OpenSteamworks::Native.i_steam_friends_get_friend_persona_name(friend_id))}"
  end
end
