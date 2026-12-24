#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    printfn "Achievements: %O" (Native.ISteamUserStats_GetNumAchievements())
    let state = Native.AchievementState("ACH_FIRST_WIN")
    printfn "State of ACH_FIRST_WIN: %O" (state)
    if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
        if state = 0 then
            let unlocked = Native.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
            printfn "Unlock accepted: %O" (unlocked)
            if unlocked <> 0uy then
                let submitted = Native.ISteamUserStats_StoreStats()
                printfn "Store requested: %O" (submitted)
                if submitted <> 0uy then
                    printfn "Store confirmed: %O" (Native.WaitForStatsStored(10000u))
)
