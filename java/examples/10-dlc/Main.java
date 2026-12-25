import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        var count = Steam.Session.Apps.GetDLCCount();
        IO.println("DLC entries: " + count);
        if (count > 0) {
            var appId = Steam.Session.Apps.GetDLCAppID(0);
            if (appId != 0) {
                IO.println("First DLC App ID: " + appId);
                IO.println("Installed: " + Steam.Session.Apps.IsDLCInstalled(appId));
            }
        }
    }
}
