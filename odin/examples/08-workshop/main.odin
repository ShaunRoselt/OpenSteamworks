package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    count := Steam.Session.Workshop.GetNumSubscribedItems(0)
    fmt.println("Subscriptions:", count)
    if count > 0 {
        item := Steam.Session.Workshop.FirstSubscribedItem()
        if item != 0 {
            fmt.println("Published file ID:", item)
            fmt.println("State flags:", Steam.Session.Workshop.GetItemState(item))
        }
    }
}
