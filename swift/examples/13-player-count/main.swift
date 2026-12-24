import OpenSteamworks

try withSteam {
    let requestId = osw_ISteamUserStats_GetNumberOfCurrentPlayers()
    print("Current players:", osw_WaitForPlayerCount(requestId, 10000))
}
