import std/os
import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  echo "Achievements: ", Steam.Session.Achievements.GetCount()
  let state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
  echo "State of ACH_WIN_ONE_GAME: ", state
  if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
    if state == 0:
      let unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
      echo "Unlock accepted: ", unlocked
      if unlocked != 0:
        let submitted = Steam.Session.Stats.StoreStats()
        echo "Store requested: ", submitted
        if submitted != 0:
          echo "Store confirmed: ", Steam.Session.Stats.WaitForStored(10000)

main()
