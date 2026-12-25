package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    count := Steam.Session.Apps.GetDLCCount()
    fmt.println("DLC entries:", count)
    if count > 0 {
        app_id := Steam.Session.Apps.GetDLCAppID(0)
        if app_id != 0 {
            fmt.println("First DLC App ID:", app_id)
            fmt.println("Installed:", Steam.Session.Apps.IsDLCInstalled(app_id))
        }
    }
}
