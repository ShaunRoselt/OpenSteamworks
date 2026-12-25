#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    printfn "Battery: %O" (Steam.Session.Utils.GetCurrentBatteryPower())
    printfn "Big Picture: %O" (Steam.Session.Utils.IsSteamInBigPictureMode())
run ()
