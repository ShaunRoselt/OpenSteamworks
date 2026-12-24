import OpenSteamworks

try withSteam {
    let count = osw_ISteamFriends_GetFriendCount(4)
    print("Friends:", count)
    if count > 0 {
        let friendId = osw_ISteamFriends_GetFriendByIndex(0, 4)
        print("First friend:", osw_ISteamFriends_GetFriendPersonaName(friendId).map { String(cString: $0) } ?? "")
    }
}
