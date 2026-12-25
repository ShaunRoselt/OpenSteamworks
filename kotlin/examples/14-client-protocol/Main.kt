import org.opensteamworks.Steam

fun main() = Steam.Protocol.Open().use { client ->
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"""))
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"""))
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"""))
    if (System.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1") {
        println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Connect","mode":"anonymous"}"""))
        println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.App","appId":480}"""))
    }
}
