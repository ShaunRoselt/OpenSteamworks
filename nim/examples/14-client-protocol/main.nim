import std/os
import oswProtocol

proc main() =
  let client = Steam.Protocol.Open()
  if client == nil: quit "Cannot start worker"
  defer: Steam.Protocol.Close(client)
  echo Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}""")
  echo Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}""")
  echo Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}""")
  if getEnv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
    echo Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Connect","mode":"anonymous"}""")
    echo Steam.Protocol.Request(client, """{"method":"Steam.Protocol.App","appId":480}""")

main()
