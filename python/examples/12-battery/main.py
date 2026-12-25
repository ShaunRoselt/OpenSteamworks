from opensteamworks import Steam

with Steam.Session.Init():
    print("Battery:", Steam.Session.Utils.GetCurrentBatteryPower())
    print("Big Picture:", Steam.Session.Utils.IsSteamInBigPictureMode())
