package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    count := Steam.Session.Friends.GetFriendCount(4)
    fmt.println("Friends:", count)
    if count > 0 {
        friend_id := Steam.Session.Friends.GetFriendByIndex(0, 4)
        fmt.println("First friend:", Steam.Session.Friends.GetFriendPersonaName(friend_id))
    }
}
