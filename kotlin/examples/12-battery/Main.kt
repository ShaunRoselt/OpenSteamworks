import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    println("Battery: " + Steam.Session.Utils.GetCurrentBatteryPower().toUByte())
    println("Big Picture: " + Steam.Session.Utils.IsSteamInBigPictureMode())
}
