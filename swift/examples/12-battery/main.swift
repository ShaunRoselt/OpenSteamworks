import OpenSteamworks

try withSteam {
    print("Battery:", osw_ISteamUtils_GetCurrentBatteryPower())
    print("Big Picture:", osw_ISteamUtils_IsSteamInBigPictureMode())
}
