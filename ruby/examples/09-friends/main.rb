require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  count = steam.ISteamFriends_GetFriendCount(4)
  puts "Friends: #{count}"
  if count > 0
    friend_id = steam.ISteamFriends_GetFriendByIndex(0, 4)
    puts "First friend: #{steam.ISteamFriends_GetFriendPersonaName(friend_id)}"
  end
ensure
  steam.Shutdown
end
