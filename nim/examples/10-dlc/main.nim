import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  let count = Steam.Session.Apps.GetDLCCount()
  echo "DLC entries: ", count
  if count > 0:
    let appId = Steam.Session.Apps.GetDLCAppID(0)
    if appId != 0:
      echo "First DLC App ID: ", appId
      echo "Installed: ", Steam.Session.Apps.IsDLCInstalled(appId)

main()
