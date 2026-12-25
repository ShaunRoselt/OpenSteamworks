include("../../src/protocol.jl")
import .SteamProtocol as Steam

Steam.Protocol.With() do client
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"""))
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"""))
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"""))
    if get(ENV, "OPENSTEAMWORKS_PROTOCOL_LIVE", "") == "1"
        println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Connect","mode":"anonymous"}"""))
        println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.App","appId":480}"""))
    end
end
