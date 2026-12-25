local Steam = require("SteamAPI")
local session <close> = Steam.Session.Open()
print("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
print("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
