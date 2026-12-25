import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    println("Game language: " + Steam.Session.Apps.GetCurrentGameLanguage())
    println("Steam language: " + Steam.Session.Utils.GetSteamUILanguage())
}
