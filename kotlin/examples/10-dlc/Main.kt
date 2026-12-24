import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    val count = native.ISteamApps_GetDLCCount()
    println("DLC entries: " + count)
    if (count > 0) {
        val appId = native.DlcAppIdAt(0)
        if (appId != 0) {
            println("First DLC App ID: " + appId)
            println("Installed: " + native.ISteamApps_BIsDlcInstalled(appId))
        }
    }
}
