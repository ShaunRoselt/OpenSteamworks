import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    val player = native.ISteamUser_GetSteamID()
    val keys = native.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    println("Active keys: " + keys)
    println("Status: " + native.ISteamFriends_GetFriendRichPresence(player, "status"))
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (keys == 0) {
            val published = native.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            println("Published: " + published)
            if (published != 0.toByte()) {
                native.PumpFor(5000)
                println("Cleared: " + native.ISteamFriends_SetRichPresence("status", ""))
            }
        }
    }
}
