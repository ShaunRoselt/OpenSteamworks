import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  let count = ISteamApps_GetDLCCount()
  echo "DLC entries: ", count
  if count > 0:
    let appId = DlcAppIdAt(0)
    if appId != 0:
      echo "First DLC App ID: ", appId
      echo "Installed: ", ISteamApps_BIsDlcInstalled(appId)

main()
