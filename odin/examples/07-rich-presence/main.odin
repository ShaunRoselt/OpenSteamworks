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
    player := Steam.Session.User.GetSteamID()
    keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    fmt.println("Active keys:", keys)
    fmt.println("Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
        if keys == 0 {
            published := Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            fmt.println("Published:", published)
            if published != 0 {
                Steam.Session.PumpFor(5000)
                fmt.println("Cleared:", Steam.Session.Friends.SetRichPresence("status", ""))
            }
        }
    }
}
