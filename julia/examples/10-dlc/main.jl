import OpenSteamworks as Steam

Steam.Session.With() do
    count = Steam.Session.Apps.GetDLCCount()
    println("DLC entries: ", count)
    if count > 0
        appId = Steam.Session.Apps.GetDLCAppID(0)
        if appId != 0
            println("First DLC App ID: ", appId)
            println("Installed: ", Steam.Session.Apps.IsDLCInstalled(appId))
        end
    end
end
