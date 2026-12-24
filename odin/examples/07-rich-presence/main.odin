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
    player := steam.ISteamUser_GetSteamID()
    keys := steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    fmt.println("Active keys:", keys)
    fmt.println("Status:", steam.ISteamFriends_GetFriendRichPresence(player, "status"))
    if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
        if keys == 0 {
            published := steam.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            fmt.println("Published:", published)
            if published != 0 {
                steam.PumpFor(5000)
                fmt.println("Cleared:", steam.ISteamFriends_SetRichPresence("status", ""))
            }
        }
    }
}
