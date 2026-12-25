package main

import "core:fmt"
import Steam "../../steam"

main :: proc() {
    request := Steam.Web.Create(0, "")
    if request == nil {
        fmt.println("Cannot create request")
        return
    }
    defer Steam.Web.Free(request)
    if Steam.Web.Utils.GetServerInfo(request) == 200 {
        fmt.println(cast(cstring)Steam.Web.Data(request))
    } else {
        fmt.println(Steam.Web.Error(request))
    }
}
