package main

import "core:fmt"
import steam "../../web"

main :: proc() {
    request := steam.WebCreate(0, "")
    if request == nil {
        fmt.println("Cannot create request")
        return
    }
    defer steam.WebFree(request)
    if steam.WebSend(request, steam.ISteamWebAPIUtil_GetServerInfo_v1) == 200 {
        fmt.println(cast(cstring)steam.WebData(request))
    } else {
        fmt.println(steam.WebError(request))
    }
}
