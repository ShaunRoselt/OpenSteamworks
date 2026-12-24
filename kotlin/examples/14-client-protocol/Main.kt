fun main() = SteamProtocol().use { client ->
    println(client.request("""{"method":"info"}"""))
    if (System.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1") {
        println(client.request("""{"method":"connect","mode":"anonymous"}"""))
        println(client.request("""{"method":"app","appId":480}"""))
    }
}
