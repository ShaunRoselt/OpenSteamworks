import OpenSteamworks

try withSteam {
    print("Game language:", osw_ISteamApps_GetCurrentGameLanguage().map { String(cString: $0) } ?? "")
    print("Steam language:", osw_ISteamUtils_GetSteamUILanguage().map { String(cString: $0) } ?? "")
}
