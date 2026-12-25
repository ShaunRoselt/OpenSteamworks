import std/os
import oswProtocol

proc main() =
  let client = startWorker()
  if client == nil: quit "Cannot start worker"
  defer: closeWorker(client)
  echo client.request("""{"method":"catalog","service":"PublishedFile"}""")
  echo client.request("""{"method":"describe","operation":"PublishedFile.Vote"}""")
  echo client.request("""{"method":"catalog","service":"GameServerClient"}""")
  if getEnv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
    echo client.request("""{"method":"connect","mode":"anonymous"}""")
    echo client.request("""{"method":"app","appId":480}""")

main()
