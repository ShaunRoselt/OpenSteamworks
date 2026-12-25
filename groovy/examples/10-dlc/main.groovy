import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    def count = Steam.Session.Apps.GetDLCCount()
    println("DLC entries: " + count)
    if (count > 0) {
        def appId = Steam.Session.Apps.GetDLCAppID(0)
        if (appId != 0) {
            println("First DLC App ID: " + appId)
            println("Installed: " + Steam.Session.Apps.IsDLCInstalled(appId))
        }
    }
}
