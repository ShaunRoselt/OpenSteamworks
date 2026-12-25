package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    fmt.println("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
    fmt.println("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
}
