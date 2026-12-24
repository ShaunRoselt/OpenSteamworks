import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  echo ISteamFriends_GetPersonaName()

main()
