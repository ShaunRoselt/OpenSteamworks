import std/os
import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  echo "Enabled for account: ", ISteamRemoteStorage_IsCloudEnabledForAccount()
  echo "Enabled for game: ", ISteamRemoteStorage_IsCloudEnabledForApp()
  echo "Files: ", ISteamRemoteStorage_GetFileCount()
  if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
    echo "New save created: ", CloudWriteNewText("opensteamworks-lesson.txt", "level=3")
  let exists = ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
  echo "Example save exists: ", exists
  if exists != 0:
    echo "Save: ", CloudReadText("opensteamworks-lesson.txt")

main()
