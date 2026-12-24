import OpenSteamworks as Steam

Steam.withsteam() do
    count = Steam.ISteamFriends_GetFriendCount(4)
    println("Friends: ", count)
    if count > 0
        friendId = Steam.ISteamFriends_GetFriendByIndex(0, 4)
        println("First friend: ", unsafe_string(Steam.ISteamFriends_GetFriendPersonaName(friendId)))
    end
end
