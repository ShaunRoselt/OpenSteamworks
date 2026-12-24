import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    def count = Steam.nativeApi.ISteamFriends_GetFriendCount(4)
    println("Friends: " + count)
    if (count > 0) {
        def friendId = Steam.nativeApi.ISteamFriends_GetFriendByIndex(0, 4)
        println("First friend: " + Steam.nativeApi.ISteamFriends_GetFriendPersonaName(friendId))
    }
}
