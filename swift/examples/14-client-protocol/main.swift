import Foundation

func demo() {
    guard let client = SteamProtocol() else { fatalError("Cannot start worker") }
    print(client.request(#"{"method":"catalog","service":"PublishedFile"}"#))
    print(client.request(#"{"method":"describe","operation":"PublishedFile.Vote"}"#))
    print(client.request(#"{"method":"catalog","service":"GameServerClient"}"#))
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_PROTOCOL_LIVE"] == "1" {
        print(client.request(#"{"method":"connect","mode":"anonymous"}"#))
        print(client.request(#"{"method":"app","appId":480}"#))
    }
}
demo()
