import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    println("Game language: " + native.ISteamApps_GetCurrentGameLanguage())
    println("Steam language: " + native.ISteamUtils_GetSteamUILanguage())
}
