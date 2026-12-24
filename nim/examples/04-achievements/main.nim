import std/os
import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  echo "Achievements: ", ISteamUserStats_GetNumAchievements()
  let state = AchievementState("ACH_FIRST_WIN")
  echo "State of ACH_FIRST_WIN: ", state
  if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
    if state == 0:
      let unlocked = ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
      echo "Unlock accepted: ", unlocked
      if unlocked != 0:
        let submitted = ISteamUserStats_StoreStats()
        echo "Store requested: ", submitted
        if submitted != 0:
          echo "Store confirmed: ", WaitForStatsStored(10000)

main()
