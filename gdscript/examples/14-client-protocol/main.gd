extends SceneTree
const Steam = preload("res://SteamAPI.gd")

func _initialize():
    var client = Steam.Protocol.Open()
    print(JSON.stringify(Steam.Protocol.Request(client, {"method":"Steam.Protocol.Catalog","service":"PublishedFile"})))
    print(JSON.stringify(Steam.Protocol.Request(client, {"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"})))
    print(JSON.stringify(Steam.Protocol.Request(client, {"method":"Steam.Protocol.Catalog","service":"GameServerClient"})))
    if OS.get_environment("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
        print(JSON.stringify(Steam.Protocol.Request(client, {"method":"Steam.Protocol.Connect", "mode":"anonymous"})))
        print(JSON.stringify(Steam.Protocol.Request(client, {"method":"Steam.Protocol.App", "appId":480})))
    Steam.Protocol.Close(client)
    quit()
