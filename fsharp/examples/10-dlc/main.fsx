#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    let count = Steam.Session.Apps.GetDLCCount()
    printfn "DLC entries: %O" (count)
    if count > 0 then
        let appId = Steam.Session.Apps.GetDLCAppID(0)
        if appId <> 0u then
            printfn "First DLC App ID: %O" (appId)
            printfn "Installed: %O" (Steam.Session.Apps.IsDLCInstalled(appId))
run ()
