import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        var count = Steam.API.ISteamFriends_GetFriendCount(4);
        IO.println("Friends: " + count);
        if (count > 0) {
            var friendId = Steam.API.ISteamFriends_GetFriendByIndex(0, 4);
            IO.println("First friend: " + Steam.API.ISteamFriends_GetFriendPersonaName(friendId));
        }
    }
}
