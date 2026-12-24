import opensteamworks as steam

with steam.Session() as session:
    print("Game language:", session.raw.ISteamApps_GetCurrentGameLanguage())
    print("Steam language:", session.raw.ISteamUtils_GetSteamUILanguage())
