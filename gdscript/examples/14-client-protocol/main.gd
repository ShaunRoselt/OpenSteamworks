extends SceneTree
const Client = preload("res://SteamProtocol.gd")

func _initialize():
    var client = Client.new()
    print(JSON.stringify(client.request({"method":"catalog","service":"PublishedFile"})))
    print(JSON.stringify(client.request({"method":"describe","operation":"PublishedFile.Vote"})))
    print(JSON.stringify(client.request({"method":"catalog","service":"GameServerClient"})))
    if OS.get_environment("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
        print(JSON.stringify(client.request({"method":"connect", "mode":"anonymous"})))
        print(JSON.stringify(client.request({"method":"app", "appId":480})))
    client.close()
    quit()
