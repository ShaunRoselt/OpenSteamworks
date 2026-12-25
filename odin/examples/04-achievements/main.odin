package main

import "core:fmt"
import "core:os"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    fmt.println("Achievements:", Steam.Session.Achievements.GetCount())
    state := Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    fmt.println("State of ACH_WIN_ONE_GAME:", state)
    if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
        if state == 0 {
            unlocked := Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            fmt.println("Unlock accepted:", unlocked)
            if unlocked != 0 {
                submitted := Steam.Session.Stats.StoreStats()
                fmt.println("Store requested:", submitted)
                if submitted != 0 {
                    fmt.println("Store confirmed:", Steam.Session.Stats.WaitForStored(10000))
                }
            }
        }
    }
}
