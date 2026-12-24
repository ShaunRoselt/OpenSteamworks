import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  let requestId = ISteamUserStats_GetNumberOfCurrentPlayers()
  echo "Current players: ", WaitForPlayerCount(requestId, 10000)

main()
