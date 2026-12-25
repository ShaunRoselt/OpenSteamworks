import org.opensteamworks.Steam
object Main {
  def main(args: Array[String]): Unit = scala.util.Using.resource(Steam.Protocol.Open()) { client =>
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"""))
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"""))
    println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"""))
    if (sys.env.get("OPENSTEAMWORKS_PROTOCOL_LIVE").contains("1")) {
      println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Connect","mode":"anonymous"}"""))
      println(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.App","appId":480}"""))
    }
  }
}
