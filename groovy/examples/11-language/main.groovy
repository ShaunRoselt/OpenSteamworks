import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    println("Game language: " + Steam.nativeApi.ISteamApps_GetCurrentGameLanguage())
    println("Steam language: " + Steam.nativeApi.ISteamUtils_GetSteamUILanguage())
}
