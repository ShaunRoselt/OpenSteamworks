import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    println("Battery: " + Byte.toUnsignedInt(Steam.Session.Utils.GetCurrentBatteryPower()))
    println("Big Picture: " + Steam.Session.Utils.IsSteamInBigPictureMode())
}
