import OpenSteamworks

try Steam.Session.With {
    let count = Steam.Session.Friends.GetFriendCount(4)
    print("Friends:", count)
    if count > 0 {
        let friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
        print("First friend:", Steam.Session.Friends.GetFriendPersonaName(friendId))
    }
}
