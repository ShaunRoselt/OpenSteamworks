import opensteamworks as steam

with steam.Session() as session:
    request_id = session.raw.ISteamUserStats_GetNumberOfCurrentPlayers()
    print("Current players:", session.raw.WaitForPlayerCount(request_id, 10000))
