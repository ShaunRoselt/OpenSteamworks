import os
import opensteamworks as steam

with steam.Session() as session:
    player = session.raw.ISteamUser_GetSteamID()
    keys = session.raw.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", session.raw.ISteamFriends_GetFriendRichPresence(player, "status"))
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        if keys == 0:
            published = session.raw.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published != 0:
                session.raw.PumpFor(5000)
                print("Cleared:", session.raw.ISteamFriends_SetRichPresence("status", ""))
