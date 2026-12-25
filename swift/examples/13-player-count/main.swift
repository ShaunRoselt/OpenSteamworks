import OpenSteamworks

try Steam.Session.With {
    let requestId = Steam.Session.Stats.GetCurrentPlayers()
    print("Current players:", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
}
