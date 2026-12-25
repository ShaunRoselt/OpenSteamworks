#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    let player = Steam.Session.User.GetSteamID()
    let keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    printfn "Active keys: %O" (keys)
    printfn "Status: %O" (Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
        if keys = 0 then
            let published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            printfn "Published: %O" (published)
            if published <> 0uy then
                Steam.Session.PumpFor(5000u)
                printfn "Cleared: %O" (Steam.Session.Friends.SetRichPresence("status", ""))
run ()
