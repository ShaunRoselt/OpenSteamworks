import std/os
import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  echo "Enabled for account: ", Steam.Session.Cloud.IsCloudEnabledForAccount()
  echo "Enabled for game: ", Steam.Session.Cloud.IsCloudEnabledForApp()
  echo "Files: ", Steam.Session.Cloud.GetFileCount()
  if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
    echo "New save created: ", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3")
  let exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
  echo "Example save exists: ", exists
  if exists != 0:
    echo "Save: ", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")

main()
