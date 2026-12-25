import OpenSteamworks as Steam

Steam.Session.With() do
    count = Steam.Session.Friends.GetFriendCount(4)
    println("Friends: ", count)
    if count > 0
        friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
        println("First friend: ", Steam.Session.Friends.GetFriendPersonaName(friendId))
    end
end
