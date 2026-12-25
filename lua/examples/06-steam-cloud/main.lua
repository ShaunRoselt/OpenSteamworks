local Steam = require("SteamAPI")
Steam.Session.With(function()
    print("Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
    print("Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
    print("Files:", Steam.Session.Cloud.GetFileCount())
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        print("New save created:", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
    end
    local exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists ~= 0 then
        print("Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
    end
end)
