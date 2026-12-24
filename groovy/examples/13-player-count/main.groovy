import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    def requestId = Steam.nativeApi.ISteamUserStats_GetNumberOfCurrentPlayers()
    println("Current players: " + Steam.nativeApi.WaitForPlayerCount(requestId, 10000))
}
