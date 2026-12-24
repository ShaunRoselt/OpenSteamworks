package main

import "core:fmt"
import "core:os"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    fmt.println("Achievements:", steam.ISteamUserStats_GetNumAchievements())
    state := steam.AchievementState("ACH_FIRST_WIN")
    fmt.println("State of ACH_FIRST_WIN:", state)
    if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
        if state == 0 {
            unlocked := steam.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
            fmt.println("Unlock accepted:", unlocked)
            if unlocked != 0 {
                submitted := steam.ISteamUserStats_StoreStats()
                fmt.println("Store requested:", submitted)
                if submitted != 0 {
                    fmt.println("Store confirmed:", steam.WaitForStatsStored(10000))
                }
            }
        }
    }
}
