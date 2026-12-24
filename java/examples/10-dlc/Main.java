import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        var count = Steam.API.ISteamApps_GetDLCCount();
        IO.println("DLC entries: " + count);
        if (count > 0) {
            var appId = Steam.API.DlcAppIdAt(0);
            if (appId != 0) {
                IO.println("First DLC App ID: " + appId);
                IO.println("Installed: " + Steam.API.ISteamApps_BIsDlcInstalled(appId));
            }
        }
    }
}
