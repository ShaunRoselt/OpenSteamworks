package main

import "core:fmt"
import "core:os"
import Steam "../../protocol"

main :: proc() {
    client := Steam.Protocol.Open()
    if client == nil { panic("Cannot start worker") }
    defer Steam.Protocol.Close(client)
    fmt.println(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}`))
    fmt.println(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}`))
    fmt.println(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}`))
    if os.get_env("OPENSTEAMWORKS_PROTOCOL_LIVE", context.temp_allocator) == "1" {
        fmt.println(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Connect","mode":"anonymous"}`))
        fmt.println(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.App","appId":480}`))
    }
}
