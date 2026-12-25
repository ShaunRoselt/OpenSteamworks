import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        var count = Steam.Session.Friends.GetFriendCount(4);
        IO.println("Friends: " + count);
        if (count > 0) {
            var friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
            IO.println("First friend: " + Steam.Session.Friends.GetFriendPersonaName(friendId));
        }
    }
}
