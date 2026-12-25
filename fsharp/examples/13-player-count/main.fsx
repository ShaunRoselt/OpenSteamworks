#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    let requestId = Steam.Session.Stats.GetCurrentPlayers()
    printfn "Current players: %O" (Steam.Session.Stats.WaitForPlayerCount(requestId, 10000u))
run ()
