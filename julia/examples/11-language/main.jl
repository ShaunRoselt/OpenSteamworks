import OpenSteamworks as Steam

Steam.Session.With() do
    println("Game language: ", Steam.Session.Apps.GetCurrentGameLanguage())
    println("Steam language: ", Steam.Session.Utils.GetSteamUILanguage())
end
