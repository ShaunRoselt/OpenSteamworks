extends SceneTree
const Client = preload("res://protocol/Client.gd")

func _initialize():
    var client = Client.new()
    print(JSON.stringify(client.request({"method":"info"})))
    if OS.get_environment("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
        print(JSON.stringify(client.request({"method":"connect", "mode":"anonymous"})))
        print(JSON.stringify(client.request({"method":"app", "appId":480})))
    client.close()
    quit()
