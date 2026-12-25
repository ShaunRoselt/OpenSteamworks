from opensteamworks import Steam

with Steam.Session.Init():
    count = Steam.Session.Friends.GetFriendCount(4)
    print("Friends:", count)
    if count > 0:
        friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4)
        print("First friend:", Steam.Session.Friends.GetFriendPersonaName(friend_id))
