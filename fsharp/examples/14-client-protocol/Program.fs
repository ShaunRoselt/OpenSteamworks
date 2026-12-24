open System
open OpenSteamworks.Protocol

[<EntryPoint>]
let main _ =
    use client = new SteamProtocol()
    printfn "%s" (client.Request("""{"method":"info"}"""))
    if Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") = "1" then
        printfn "%s" (client.Request("""{"method":"connect","mode":"anonymous"}"""))
        printfn "%s" (client.Request("""{"method":"app","appId":480}"""))
    0
