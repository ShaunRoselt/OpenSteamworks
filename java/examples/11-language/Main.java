import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        IO.println("Game language: " + Steam.Session.Apps.GetCurrentGameLanguage());
        IO.println("Steam language: " + Steam.Session.Utils.GetSteamUILanguage());
    }
}
