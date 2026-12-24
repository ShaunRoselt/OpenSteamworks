import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        IO.println("Enabled for account: " + Steam.API.ISteamRemoteStorage_IsCloudEnabledForAccount());
        IO.println("Enabled for game: " + Steam.API.ISteamRemoteStorage_IsCloudEnabledForApp());
        IO.println("Files: " + Steam.API.ISteamRemoteStorage_GetFileCount());
        if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
            IO.println("New save created: " + Steam.API.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"));
        }
        var exists = Steam.API.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
        IO.println("Example save exists: " + exists);
        if (exists != 0) {
            IO.println("Save: " + Steam.API.CloudReadText("opensteamworks-lesson.txt"));
        }
    }
}
