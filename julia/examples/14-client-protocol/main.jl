include("../../protocol/client.jl")
using .SteamProtocol: withclient, request

withclient() do client
    println(request(client, """{"method":"info"}"""))
    if get(ENV, "OPENSTEAMWORKS_PROTOCOL_LIVE", "") == "1"
        println(request(client, """{"method":"connect","mode":"anonymous"}"""))
        println(request(client, """{"method":"app","appId":480}"""))
    end
end
