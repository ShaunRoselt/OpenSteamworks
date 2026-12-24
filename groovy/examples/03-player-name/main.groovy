import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    println Steam.nativeApi.ISteamFriends_GetPersonaName()
}
