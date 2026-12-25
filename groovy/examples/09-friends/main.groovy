import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    def count = Steam.Session.Friends.GetFriendCount(4)
    println("Friends: " + count)
    if (count > 0) {
        def friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
        println("First friend: " + Steam.Session.Friends.GetFriendPersonaName(friendId))
    }
}
