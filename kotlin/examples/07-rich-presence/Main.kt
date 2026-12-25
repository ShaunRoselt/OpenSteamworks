import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    val player = Steam.Session.User.GetSteamID()
    val keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    println("Active keys: " + keys)
    println("Status: " + Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (keys == 0) {
            val published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            println("Published: " + published)
            if (published != 0.toByte()) {
                Steam.Session.PumpFor(5000)
                println("Cleared: " + Steam.Session.Friends.SetRichPresence("status", ""))
            }
        }
    }
}
