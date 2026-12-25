package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    fmt.println("Battery:", Steam.Session.Utils.GetCurrentBatteryPower())
    fmt.println("Big Picture:", Steam.Session.Utils.IsSteamInBigPictureMode())
}
