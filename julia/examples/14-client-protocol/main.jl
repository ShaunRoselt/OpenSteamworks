include("../../src/protocol.jl")
using .SteamProtocol: withclient, request

withclient() do client
    println(request(client, """{"method":"catalog","service":"PublishedFile"}"""))
    println(request(client, """{"method":"describe","operation":"PublishedFile.Vote"}"""))
    println(request(client, """{"method":"catalog","service":"GameServerClient"}"""))
    if get(ENV, "OPENSTEAMWORKS_PROTOCOL_LIVE", "") == "1"
        println(request(client, """{"method":"connect","mode":"anonymous"}"""))
        println(request(client, """{"method":"app","appId":480}"""))
    end
end
