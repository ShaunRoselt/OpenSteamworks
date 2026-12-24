import opensteamworks as steam

with steam.Session() as session:
    print("Battery:", session.raw.ISteamUtils_GetCurrentBatteryPower())
    print("Big Picture:", session.raw.ISteamUtils_IsSteamInBigPictureMode())
