import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    println(native.ISteamFriends_GetPersonaName())
}
