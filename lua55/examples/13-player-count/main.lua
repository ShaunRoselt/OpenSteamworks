local steam <close> = require("steam").start()
local requestId = steam.ISteamUserStats_GetNumberOfCurrentPlayers()
print("Current players:", steam.WaitForPlayerCount(requestId, 10000))
