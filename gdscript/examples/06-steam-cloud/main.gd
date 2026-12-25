extends SceneTree

const Steam = preload("res://SteamAPI.gd")

func _initialize():
    if Steam.Session.Init() != 0:
        push_error(Steam.Session.Error())
        quit(1)
        return
    print("Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
    print("Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
    print("Files:", Steam.Session.Cloud.GetFileCount())
    if OS.get_environment("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        print("New save created:", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
    var exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists != 0:
        print("Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
    Steam.Session.Shutdown()
    quit()
