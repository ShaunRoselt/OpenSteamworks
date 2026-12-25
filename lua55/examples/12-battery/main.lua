local Steam = require("SteamAPI")
local session <close> = Steam.Session.Open()
print("Battery:", Steam.Session.Utils.GetCurrentBatteryPower())
print("Big Picture:", Steam.Session.Utils.IsSteamInBigPictureMode())
