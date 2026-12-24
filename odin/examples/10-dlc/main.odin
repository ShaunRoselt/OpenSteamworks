package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    count := steam.ISteamApps_GetDLCCount()
    fmt.println("DLC entries:", count)
    if count > 0 {
        app_id := steam.DlcAppIdAt(0)
        if app_id != 0 {
            fmt.println("First DLC App ID:", app_id)
            fmt.println("Installed:", steam.ISteamApps_BIsDlcInstalled(app_id))
        }
    }
}
