local Steam = require("SteamAPI")
local session <close> = Steam.Session.Open()
local requestId = Steam.Session.Stats.GetCurrentPlayers()
print("Current players:", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
