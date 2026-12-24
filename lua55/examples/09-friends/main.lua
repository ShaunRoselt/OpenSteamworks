local steam <close> = require("steam").start()
local count = steam.ISteamFriends_GetFriendCount(4)
print("Friends:", count)
if count > 0 then
  local friendId = steam.ISteamFriends_GetFriendByIndex(0, 4)
  print("First friend:", steam.ISteamFriends_GetFriendPersonaName(friendId))
end
