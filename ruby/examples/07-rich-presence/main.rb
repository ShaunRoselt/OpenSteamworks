require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  player = steam.ISteamUser_GetSteamID()
  keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
  puts "Active keys: #{keys}"
  puts "Status: #{steam.ISteamFriends_GetFriendRichPresence(player, "status")}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
    if keys == 0
      published = steam.ISteamFriends_SetRichPresence("status", "Exploring level 1")
      puts "Published: #{published}"
      if published != 0
        steam.PumpFor(5000)
        puts "Cleared: #{steam.ISteamFriends_SetRichPresence("status", "")}"
      end
    end
  end
ensure
  steam.Shutdown
end
