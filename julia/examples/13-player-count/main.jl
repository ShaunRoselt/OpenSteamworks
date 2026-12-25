import OpenSteamworks as Steam

Steam.Session.With() do
    requestId = Steam.Session.Stats.GetCurrentPlayers()
    println("Current players: ", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
end
