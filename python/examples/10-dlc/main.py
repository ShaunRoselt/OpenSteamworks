import opensteamworks as steam

with steam.Session() as session:
    count = session.raw.ISteamApps_GetDLCCount()
    print("DLC entries:", count)
    if count > 0:
        app_id = session.raw.DlcAppIdAt(0)
        if app_id != 0:
            print("First DLC App ID:", app_id)
            print("Installed:", session.raw.ISteamApps_BIsDlcInstalled(app_id))
