import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    println("Battery: " + native.ISteamUtils_GetCurrentBatteryPower().toUByte())
    println("Big Picture: " + native.ISteamUtils_IsSteamInBigPictureMode())
}
