package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    fmt.println("Battery:", steam.ISteamUtils_GetCurrentBatteryPower())
    fmt.println("Big Picture:", steam.ISteamUtils_IsSteamInBigPictureMode())
}
