import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    println("Battery: " + Byte.toUnsignedInt(Steam.nativeApi.ISteamUtils_GetCurrentBatteryPower()))
    println("Big Picture: " + Steam.nativeApi.ISteamUtils_IsSteamInBigPictureMode())
}
