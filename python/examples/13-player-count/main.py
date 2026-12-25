from opensteamworks import Steam

with Steam.Session.Init():
    request_id = Steam.Session.Stats.GetCurrentPlayers()
    print("Current players:", Steam.Session.Stats.WaitForPlayerCount(request_id, 10000))
