#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    printfn "Achievements: %O" (Steam.Session.Achievements.GetCount())
    let state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    printfn "State of ACH_WIN_ONE_GAME: %O" (state)
    if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
        if state = 0 then
            let unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            printfn "Unlock accepted: %O" (unlocked)
            if unlocked <> 0uy then
                let submitted = Steam.Session.Stats.StoreStats()
                printfn "Store requested: %O" (submitted)
                if submitted <> 0uy then
                    printfn "Store confirmed: %O" (Steam.Session.Stats.WaitForStored(10000u))
run ()
