open System
open OpenSteamworks

[<EntryPoint>]
let main _ =
    use client = Steam.Protocol.Open()
    printfn "%s" (Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"""))
    printfn "%s" (Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"""))
    printfn "%s" (Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"""))
    if Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") = "1" then
        printfn "%s" (Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Connect","mode":"anonymous"}"""))
        printfn "%s" (Steam.Protocol.Request(client, """{"method":"Steam.Protocol.App","appId":480}"""))
    0
