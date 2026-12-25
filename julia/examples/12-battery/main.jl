import OpenSteamworks as Steam

Steam.Session.With() do
    println("Battery: ", Steam.Session.Utils.GetCurrentBatteryPower())
    println("Big Picture: ", Steam.Session.Utils.IsSteamInBigPictureMode())
end
