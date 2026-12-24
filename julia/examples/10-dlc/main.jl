import OpenSteamworks as Steam

Steam.withsteam() do
    count = Steam.ISteamApps_GetDLCCount()
    println("DLC entries: ", count)
    if count > 0
        appId = Steam.DlcAppIdAt(0)
        if appId != 0
            println("First DLC App ID: ", appId)
            println("Installed: ", Steam.ISteamApps_BIsDlcInstalled(appId))
        end
    end
end
