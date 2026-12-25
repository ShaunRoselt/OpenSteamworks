import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    def requestId = Steam.Session.Stats.GetCurrentPlayers()
    println("Current players: " + Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
}
