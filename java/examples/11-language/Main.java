import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        IO.println("Game language: " + Steam.API.ISteamApps_GetCurrentGameLanguage());
        IO.println("Steam language: " + Steam.API.ISteamUtils_GetSteamUILanguage());
    }
}
