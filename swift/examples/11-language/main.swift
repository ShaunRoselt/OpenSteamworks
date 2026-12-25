import OpenSteamworks

try Steam.Session.With {
    print("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
    print("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
}
