local steam <close> = require("steam").start()
print("Enabled for account:", steam.ISteamRemoteStorage_IsCloudEnabledForAccount())
print("Enabled for game:", steam.ISteamRemoteStorage_IsCloudEnabledForApp())
print("Files:", steam.ISteamRemoteStorage_GetFileCount())
if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
  print("New save created:", steam.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
end
local exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
print("Example save exists:", exists)
if exists ~= 0 then
  print("Save:", steam.CloudReadText("opensteamworks-lesson.txt"))
end
