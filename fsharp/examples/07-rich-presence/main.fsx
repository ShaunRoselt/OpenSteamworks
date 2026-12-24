#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    let player = Native.ISteamUser_GetSteamID()
    let keys = Native.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    printfn "Active keys: %O" (keys)
    printfn "Status: %O" (System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendRichPresence(player, "status")))
    if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
        if keys = 0 then
            let published = Native.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            printfn "Published: %O" (published)
            if published <> 0uy then
                Native.PumpFor(5000u)
                printfn "Cleared: %O" (Native.ISteamFriends_SetRichPresence("status", ""))
)
