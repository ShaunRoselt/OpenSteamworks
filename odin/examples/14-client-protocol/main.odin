package main

import "core:fmt"
import "core:os"
import protocol "../../protocol"

main :: proc() {
    client := protocol.Open()
    if client == nil { panic("Cannot start worker") }
    defer protocol.Close(client)
    fmt.println(protocol.Request(client, `{"method":"catalog","service":"PublishedFile"}`))
    fmt.println(protocol.Request(client, `{"method":"describe","operation":"PublishedFile.Vote"}`))
    fmt.println(protocol.Request(client, `{"method":"catalog","service":"GameServerClient"}`))
    if os.get_env("OPENSTEAMWORKS_PROTOCOL_LIVE", context.temp_allocator) == "1" {
        fmt.println(protocol.Request(client, `{"method":"connect","mode":"anonymous"}`))
        fmt.println(protocol.Request(client, `{"method":"app","appId":480}`))
    }
}
