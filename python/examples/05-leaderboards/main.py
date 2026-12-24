import os
import opensteamworks as steam

with steam.Session() as session:
    lookup = session.raw.ISteamUserStats_FindLeaderboard("Quickest Win")
    board = session.raw.WaitForLeaderboard(lookup, 10000)
    if board == 0:
        print("Lookup failed:", session.raw.Error())
    if board != 0:
        print("Entries:", session.raw.ISteamUserStats_GetLeaderboardEntryCount(board))
        if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
            upload = session.raw.UploadBestScore(board, 1200)
            print("Global rank:", session.raw.WaitForLeaderboardRank(upload, 10000))
