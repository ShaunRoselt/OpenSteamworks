local steam <close> = require("steam").start()
print("Game language:", steam.ISteamApps_GetCurrentGameLanguage())
print("Steam language:", steam.ISteamUtils_GetSteamUILanguage())
