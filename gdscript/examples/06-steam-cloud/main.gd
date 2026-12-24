extends SceneTree

const Steam = preload("res://Steam.gd")

func _initialize():
    var steam = Steam.Bridge.new()
    if steam.Init() != 0:
        push_error(steam.Error())
        quit(1)
        return
    print("Enabled for account:", steam.ISteamRemoteStorage_IsCloudEnabledForAccount())
    print("Enabled for game:", steam.ISteamRemoteStorage_IsCloudEnabledForApp())
    print("Files:", steam.ISteamRemoteStorage_GetFileCount())
    if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        print("New save created:", steam.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    var exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists != 0:
        print("Save:", steam.CloudReadText("opensteamworks-lesson.txt"))
    steam.Shutdown()
    quit()
