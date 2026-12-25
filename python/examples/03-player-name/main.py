from opensteamworks import Steam

with Steam.Session.Init():
    print(Steam.Session.Friends.GetPersonaName())
