import OpenSteamworks as Steam

Steam.withsteam() do
    println("Game language: ", unsafe_string(Steam.ISteamApps_GetCurrentGameLanguage()))
    println("Steam language: ", unsafe_string(Steam.ISteamUtils_GetSteamUILanguage()))
end
