class Main {
    static function main() {
        Steam.Session.Init();
        try {
            final count = Steam.Session.Friends.GetFriendCount(4);
            trace("Friends: " + Std.string(count));
            if (count > 0) {
                final friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
                trace("First friend: " + Std.string(Steam.Session.Friends.GetFriendPersonaName(friendId)));
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
