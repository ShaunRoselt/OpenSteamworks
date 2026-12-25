import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    val count = Steam.Session.Apps.GetDLCCount()
    println("DLC entries: " + count)
    if (count > 0) {
        val appId = Steam.Session.Apps.GetDLCAppID(0)
        if (appId != 0) {
            println("First DLC App ID: " + appId)
            println("Installed: " + Steam.Session.Apps.IsDLCInstalled(appId))
        }
    }
}
