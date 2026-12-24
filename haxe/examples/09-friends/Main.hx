class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            final count = steam.raw.ISteamFriends_GetFriendCount(4);
            trace("Friends: " + count);
            if (count > 0) {
                final friendId = steam.raw.ISteamFriends_GetFriendByIndex(0, 4);
                trace("First friend: " + steam.raw.ISteamFriends_GetFriendPersonaName(friendId));
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
