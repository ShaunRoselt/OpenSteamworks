local steam = require("opensteamworks")
steam.withSession(function(api)
    print("Enabled for account:", api.ISteamRemoteStorage_IsCloudEnabledForAccount())
    print("Enabled for game:", api.ISteamRemoteStorage_IsCloudEnabledForApp())
    print("Files:", api.ISteamRemoteStorage_GetFileCount())
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        print("New save created:", api.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    end
    local exists = api.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists ~= 0 then
        print("Save:", steam.text(api.CloudReadText("opensteamworks-lesson.txt")))
    end
end)
