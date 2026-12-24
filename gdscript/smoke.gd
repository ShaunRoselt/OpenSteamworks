extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var sdk = Steam.Bridge.new()
    if sdk.Version() != 165 or sdk.SizeOf("SteamNetworkingIdentity") != 136:
        quit(1)
        return
    if OS.has_environment("LIVE_WEB"):
        var result = sdk.Request(Steam.ISteamWebAPIUtil_GetServerInfo_v1, {})
        if not result.ok or not "servertime" in result.body:
            push_error(str(result))
            quit(1)
            return
    print("GDScript OK")
    quit(0)
