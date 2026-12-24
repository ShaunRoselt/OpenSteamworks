import opensteamworks as steam

with steam.Session() as session:
    print(session.raw.ISteamFriends_GetPersonaName())
