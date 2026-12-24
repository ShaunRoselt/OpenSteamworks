class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            trace("Enabled for account: " + steam.raw.ISteamRemoteStorage_IsCloudEnabledForAccount());
            trace("Enabled for game: " + steam.raw.ISteamRemoteStorage_IsCloudEnabledForApp());
            trace("Files: " + steam.raw.ISteamRemoteStorage_GetFileCount());
            if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                trace("New save created: " + steam.raw.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"));
            }
            final exists = steam.raw.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
            trace("Example save exists: " + exists);
            if (exists != 0) {
                trace("Save: " + steam.raw.CloudReadText("opensteamworks-lesson.txt"));
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
