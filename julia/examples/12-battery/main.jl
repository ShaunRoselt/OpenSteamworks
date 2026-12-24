import OpenSteamworks as Steam

Steam.withsteam() do
    println("Battery: ", Steam.ISteamUtils_GetCurrentBatteryPower())
    println("Big Picture: ", Steam.ISteamUtils_IsSteamInBigPictureMode())
end
