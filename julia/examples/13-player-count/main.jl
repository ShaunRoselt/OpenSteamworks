import OpenSteamworks as Steam

Steam.withsteam() do
    requestId = Steam.ISteamUserStats_GetNumberOfCurrentPlayers()
    println("Current players: ", Steam.WaitForPlayerCount(requestId, 10000))
end
