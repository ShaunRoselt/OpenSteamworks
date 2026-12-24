import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    val count = native.ISteamFriends_GetFriendCount(4)
    println("Friends: " + count)
    if (count > 0) {
        val friendId = native.ISteamFriends_GetFriendByIndex(0, 4)
        println("First friend: " + native.ISteamFriends_GetFriendPersonaName(friendId))
    }
}
