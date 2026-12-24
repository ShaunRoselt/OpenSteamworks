import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  echo "Game language: ", ISteamApps_GetCurrentGameLanguage()
  echo "Steam language: ", ISteamUtils_GetSteamUILanguage()

main()
