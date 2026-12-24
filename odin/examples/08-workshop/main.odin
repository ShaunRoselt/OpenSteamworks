package main

import "core:fmt"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    count := steam.ISteamUGC_GetNumSubscribedItems(0)
    fmt.println("Subscriptions:", count)
    if count > 0 {
        item := steam.FirstSubscribedItem()
        if item != 0 {
            fmt.println("Published file ID:", item)
            fmt.println("State flags:", steam.ISteamUGC_GetItemState(item))
        }
    }
}
