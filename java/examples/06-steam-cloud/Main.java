import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        IO.println("Enabled for account: " + Steam.Session.Cloud.IsCloudEnabledForAccount());
        IO.println("Enabled for game: " + Steam.Session.Cloud.IsCloudEnabledForApp());
        IO.println("Files: " + Steam.Session.Cloud.GetFileCount());
        if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
            IO.println("New save created: " + Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"));
        }
        var exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
        IO.println("Example save exists: " + exists);
        if (exists != 0) {
            IO.println("Save: " + Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"));
        }
    }
}
