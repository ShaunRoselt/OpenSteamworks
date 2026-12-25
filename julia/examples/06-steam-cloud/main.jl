import OpenSteamworks as Steam

Steam.Session.With() do
    println("Enabled for account: ", Steam.Session.Cloud.IsCloudEnabledForAccount())
    println("Enabled for game: ", Steam.Session.Cloud.IsCloudEnabledForApp())
    println("Files: ", Steam.Session.Cloud.GetFileCount())
    if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
        println("New save created: ", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
    end
    exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
    println("Example save exists: ", exists)
    if exists != 0
        println("Save: ", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
    end
end
