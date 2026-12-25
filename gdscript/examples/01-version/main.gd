extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    print(Steam.Session.Version())
    quit()
