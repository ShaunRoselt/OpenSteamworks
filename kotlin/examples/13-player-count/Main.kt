import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    val requestId = native.ISteamUserStats_GetNumberOfCurrentPlayers()
    println("Current players: " + native.WaitForPlayerCount(requestId, 10000))
}
