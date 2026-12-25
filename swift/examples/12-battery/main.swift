import OpenSteamworks

try Steam.Session.With {
    print("Battery:", Steam.Session.Utils.GetCurrentBatteryPower())
    print("Big Picture:", Steam.Session.Utils.IsSteamInBigPictureMode())
}
