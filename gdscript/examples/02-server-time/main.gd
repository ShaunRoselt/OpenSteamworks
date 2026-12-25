extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    var reply = Steam.Web.Utils.GetServerInfo()
    if not reply.ok:
        push_error(reply.error)
        quit(1)
        return
    print(reply.body)
    quit()
