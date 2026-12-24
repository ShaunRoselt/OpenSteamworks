local steam <close> = require("steam").start()
local player = steam.ISteamUser_GetSteamID()
local keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
print("Active keys:", keys)
print("Status:", steam.ISteamFriends_GetFriendRichPresence(player, "status"))
if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
  if keys == 0 then
    local published = steam.ISteamFriends_SetRichPresence("status", "Exploring level 1")
    print("Published:", published)
    if published ~= 0 then
      steam.PumpFor(5000)
      print("Cleared:", steam.ISteamFriends_SetRichPresence("status", ""))
    end
  end
end
