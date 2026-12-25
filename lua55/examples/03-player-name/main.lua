local Steam = require("SteamAPI")
local session <close> = Steam.Session.Open()
print("Player:", Steam.Session.Friends.GetPersonaName())
