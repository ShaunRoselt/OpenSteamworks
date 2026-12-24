#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    let count = Native.ISteamApps_GetDLCCount()
    printfn "DLC entries: %O" (count)
    if count > 0 then
        let appId = Native.DlcAppIdAt(0)
        if appId <> 0u then
            printfn "First DLC App ID: %O" (appId)
            printfn "Installed: %O" (Native.ISteamApps_BIsDlcInstalled(appId))
)
