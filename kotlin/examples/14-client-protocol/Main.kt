fun main() = SteamProtocol().use { client ->
    println(client.request("""{"method":"catalog","service":"PublishedFile"}"""))
    println(client.request("""{"method":"describe","operation":"PublishedFile.Vote"}"""))
    println(client.request("""{"method":"catalog","service":"GameServerClient"}"""))
    if (System.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1") {
        println(client.request("""{"method":"connect","mode":"anonymous"}"""))
        println(client.request("""{"method":"app","appId":480}"""))
    }
}
