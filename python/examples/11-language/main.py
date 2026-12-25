from opensteamworks import Steam

with Steam.Session.Init():
    print("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
    print("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
