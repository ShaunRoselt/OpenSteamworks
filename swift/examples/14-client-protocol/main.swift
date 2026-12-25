import Foundation

func demo() {
    guard let client = Steam.Protocol.Open() else { fatalError("Cannot start worker") }
    print(Steam.Protocol.Request(client, #"{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"#))
    print(Steam.Protocol.Request(client, #"{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"#))
    print(Steam.Protocol.Request(client, #"{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"#))
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_PROTOCOL_LIVE"] == "1" {
        print(Steam.Protocol.Request(client, #"{"method":"Steam.Protocol.Connect","mode":"anonymous"}"#))
        print(Steam.Protocol.Request(client, #"{"method":"Steam.Protocol.App","appId":480}"#))
    }
}
demo()
