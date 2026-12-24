import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        IO.println(Steam.API.ISteamFriends_GetPersonaName());
    }
}
