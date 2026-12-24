#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    printfn "Battery: %O" (Native.ISteamUtils_GetCurrentBatteryPower())
    printfn "Big Picture: %O" (Native.ISteamUtils_IsSteamInBigPictureMode())
)
