import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  echo "Game language: ", Steam.Session.Apps.GetCurrentGameLanguage()
  echo "Steam language: ", Steam.Session.Utils.GetSteamUILanguage()

main()
