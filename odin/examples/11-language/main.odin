package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    fmt.println("Game language:", steam.ISteamApps_GetCurrentGameLanguage())
    fmt.println("Steam language:", steam.ISteamUtils_GetSteamUILanguage())
}
