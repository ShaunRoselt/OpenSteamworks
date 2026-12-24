import OpenSteamworks

try withSteam {
    if let name = osw_ISteamFriends_GetPersonaName() {
        print(String(cString: name))
    }
}
