import os
from opensteamworks import Steam

with Steam.Session.Init():
    print("Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
    print("Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
    print("Files:", Steam.Session.Cloud.GetFileCount())
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        print("New save created:", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
    exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists != 0:
        print("Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
