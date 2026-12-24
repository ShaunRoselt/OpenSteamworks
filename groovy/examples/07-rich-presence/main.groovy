import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    def player = Steam.nativeApi.ISteamUser_GetSteamID()
    def keys = Steam.nativeApi.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    println("Active keys: " + keys)
    println("Status: " + Steam.nativeApi.ISteamFriends_GetFriendRichPresence(player, "status"))
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (keys == 0) {
            def published = Steam.nativeApi.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            println("Published: " + published)
            if (published != 0) {
                Steam.nativeApi.PumpFor(5000)
                println("Cleared: " + Steam.nativeApi.ISteamFriends_SetRichPresence("status", ""))
            }
        }
    }
}
