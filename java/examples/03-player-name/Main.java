import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        IO.println(Steam.Session.Friends.GetPersonaName());
    }
}
