import os
from opensteamworks import Steam

with Steam.Session.Init():
    lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if board == 0:
        print("Lookup failed:", Steam.Session.Error())
    if board != 0:
        print("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
        if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
            upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            print("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
