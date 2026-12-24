#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    let requestId = Native.ISteamUserStats_GetNumberOfCurrentPlayers()
    printfn "Current players: %O" (Native.WaitForPlayerCount(requestId, 10000u))
)
