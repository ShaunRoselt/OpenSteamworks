class Main {
    static function main() {
        Steam.Session.Init();
        try {
            trace("Enabled for account: " + Std.string(Steam.Session.Cloud.IsCloudEnabledForAccount()));
            trace("Enabled for game: " + Std.string(Steam.Session.Cloud.IsCloudEnabledForApp()));
            trace("Files: " + Std.string(Steam.Session.Cloud.GetFileCount()));
            if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                trace("New save created: " + Std.string(Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3")));
            }
            final exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
            trace("Example save exists: " + Std.string(exists));
            if (exists != 0) {
                trace("Save: " + Std.string(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")));
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
