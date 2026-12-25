import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    val requestId = Steam.Session.Stats.GetCurrentPlayers()
    println("Current players: " + Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
}
