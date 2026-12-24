import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    def count = Steam.nativeApi.ISteamApps_GetDLCCount()
    println("DLC entries: " + count)
    if (count > 0) {
        def appId = Steam.nativeApi.DlcAppIdAt(0)
        if (appId != 0) {
            println("First DLC App ID: " + appId)
            println("Installed: " + Steam.nativeApi.ISteamApps_BIsDlcInstalled(appId))
        }
    }
}
