open System
open OpenSteamworks

[<EntryPoint>]
let main _ =
    use client = new SteamProtocol()
    printfn "%s" (client.Request("""{"method":"catalog","service":"PublishedFile"}"""))
    printfn "%s" (client.Request("""{"method":"describe","operation":"PublishedFile.Vote"}"""))
    printfn "%s" (client.Request("""{"method":"catalog","service":"GameServerClient"}"""))
    if Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") = "1" then
        printfn "%s" (client.Request("""{"method":"connect","mode":"anonymous"}"""))
        printfn "%s" (client.Request("""{"method":"app","appId":480}"""))
    0
