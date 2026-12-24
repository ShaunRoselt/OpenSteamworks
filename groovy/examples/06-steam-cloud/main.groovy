import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    println("Enabled for account: " + Steam.nativeApi.ISteamRemoteStorage_IsCloudEnabledForAccount())
    println("Enabled for game: " + Steam.nativeApi.ISteamRemoteStorage_IsCloudEnabledForApp())
    println("Files: " + Steam.nativeApi.ISteamRemoteStorage_GetFileCount())
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        println("New save created: " + Steam.nativeApi.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    }
    def exists = Steam.nativeApi.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    println("Example save exists: " + exists)
    if (exists != 0) {
        println("Save: " + Steam.nativeApi.CloudReadText("opensteamworks-lesson.txt"))
    }
}
