local steam <close> = require("steam").start()
print("Player:", steam.ISteamFriends_GetPersonaName())
