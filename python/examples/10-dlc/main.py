from opensteamworks import Steam

with Steam.Session.Init():
    count = Steam.Session.Apps.GetDLCCount()
    print("DLC entries:", count)
    if count > 0:
        app_id = Steam.Session.Apps.GetDLCAppID(0)
        if app_id != 0:
            print("First DLC App ID:", app_id)
            print("Installed:", Steam.Session.Apps.IsDLCInstalled(app_id))
