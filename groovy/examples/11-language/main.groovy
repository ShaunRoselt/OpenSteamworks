import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    println("Game language: " + Steam.Session.Apps.GetCurrentGameLanguage())
    println("Steam language: " + Steam.Session.Utils.GetSteamUILanguage())
}
