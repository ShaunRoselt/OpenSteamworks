import os
import opensteamworks as steam

with steam.Session() as session:
    print("Enabled for account:", session.raw.ISteamRemoteStorage_IsCloudEnabledForAccount())
    print("Enabled for game:", session.raw.ISteamRemoteStorage_IsCloudEnabledForApp())
    print("Files:", session.raw.ISteamRemoteStorage_GetFileCount())
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        print("New save created:", session.raw.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    exists = session.raw.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists != 0:
        print("Save:", session.raw.CloudReadText("opensteamworks-lesson.txt"))
