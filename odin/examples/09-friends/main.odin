package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    count := steam.ISteamFriends_GetFriendCount(4)
    fmt.println("Friends:", count)
    if count > 0 {
        friend_id := steam.ISteamFriends_GetFriendByIndex(0, 4)
        fmt.println("First friend:", steam.ISteamFriends_GetFriendPersonaName(friend_id))
    }
}
