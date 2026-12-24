package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    request_id := steam.ISteamUserStats_GetNumberOfCurrentPlayers()
    fmt.println("Current players:", steam.WaitForPlayerCount(request_id, 10000))
}
