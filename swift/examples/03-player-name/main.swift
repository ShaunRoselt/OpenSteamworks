import OpenSteamworks

try Steam.Session.With {
    print(Steam.Session.Friends.GetPersonaName())
}
