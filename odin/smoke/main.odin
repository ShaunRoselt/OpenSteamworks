package main

import "core:fmt"
import "core:os"
import sdk "../native"
import web "../web"

main :: proc() {
    assert(sdk.Version() == 165)
    assert(sdk.SizeOf("SteamNetworkingIdentity") == 136)
    req := web.WebCreate(0, "")
    assert(req != nil)
    defer web.WebFree(req)
    if len(os.args) > 1 && os.args[1] == "--web" {
        assert(web.WebSend(req, web.ISteamWebAPIUtil_GetServerInfo_v1) == 200)
        assert(web.WebSize(req) > 0)
    }
    fmt.println("Odin OK")
}
