import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  let requestId = Steam.Session.Stats.GetCurrentPlayers()
  echo "Current players: ", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)

main()
