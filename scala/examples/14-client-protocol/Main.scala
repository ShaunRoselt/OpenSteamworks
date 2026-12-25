import Protocol.SteamProtocol
object Main {
  def main(args: Array[String]): Unit = scala.util.Using.resource(new SteamProtocol()) { client =>
    println(client.request("""{"method":"catalog","service":"PublishedFile"}"""))
    println(client.request("""{"method":"describe","operation":"PublishedFile.Vote"}"""))
    println(client.request("""{"method":"catalog","service":"GameServerClient"}"""))
    if (sys.env.get("OPENSTEAMWORKS_PROTOCOL_LIVE").contains("1")) {
      println(client.request("""{"method":"connect","mode":"anonymous"}"""))
      println(client.request("""{"method":"app","appId":480}"""))
    }
  }
}
