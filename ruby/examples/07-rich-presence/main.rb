require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  player = Steam.Session.User.GetSteamID()
  keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
  puts "Active keys: #{keys}"
  puts "Status: #{Steam.Session.Friends.GetFriendRichPresence(player, "status")}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
    if keys == 0
      published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
      puts "Published: #{published}"
      if published != 0
        Steam.Session.PumpFor(5000)
        puts "Cleared: #{Steam.Session.Friends.SetRichPresence("status", "")}"
      end
    end
  end
ensure
  Steam.Session.Shutdown
end
