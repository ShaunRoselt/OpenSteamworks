extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    var reply = steam.Request(Steam.ISteamWebAPIUtil_GetServerInfo_v1, {})
    if not reply.ok:
        push_error(reply.error)
        quit(1)
        return
    print(reply.body)
    quit()
