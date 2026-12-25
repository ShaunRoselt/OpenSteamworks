package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    request_id := Steam.Session.Stats.GetCurrentPlayers()
    fmt.println("Current players:", Steam.Session.Stats.WaitForPlayerCount(request_id, 10000))
}
