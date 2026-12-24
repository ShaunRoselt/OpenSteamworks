local steam <close> = require("steam").start()
print("Battery:", steam.ISteamUtils_GetCurrentBatteryPower())
print("Big Picture:", steam.ISteamUtils_IsSteamInBigPictureMode())
