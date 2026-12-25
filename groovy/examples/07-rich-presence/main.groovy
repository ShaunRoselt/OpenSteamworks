import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    def player = Steam.Session.User.GetSteamID()
    def keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    println("Active keys: " + keys)
    println("Status: " + Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (keys == 0) {
            def published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            println("Published: " + published)
            if (published != 0) {
                Steam.Session.PumpFor(5000)
                println("Cleared: " + Steam.Session.Friends.SetRichPresence("status", ""))
            }
        }
    }
}
