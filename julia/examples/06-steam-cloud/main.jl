import OpenSteamworks as Steam

Steam.withsteam() do
    println("Enabled for account: ", Steam.ISteamRemoteStorage_IsCloudEnabledForAccount())
    println("Enabled for game: ", Steam.ISteamRemoteStorage_IsCloudEnabledForApp())
    println("Files: ", Steam.ISteamRemoteStorage_GetFileCount())
    if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
        println("New save created: ", Steam.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    end
    exists = Steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    println("Example save exists: ", exists)
    if exists != 0
        println("Save: ", unsafe_string(Steam.CloudReadText("opensteamworks-lesson.txt")))
    end
end
