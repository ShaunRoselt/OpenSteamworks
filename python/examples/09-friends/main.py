import opensteamworks as steam

with steam.Session() as session:
    count = session.raw.ISteamFriends_GetFriendCount(4)
    print("Friends:", count)
    if count > 0:
        friend_id = session.raw.ISteamFriends_GetFriendByIndex(0, 4)
        print("First friend:", session.raw.ISteamFriends_GetFriendPersonaName(friend_id))
