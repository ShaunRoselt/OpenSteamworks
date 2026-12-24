local steam <close> = require("steam").start()
print("Achievements:", steam.ISteamUserStats_GetNumAchievements())
local state = steam.AchievementState("ACH_WIN_ONE_GAME")
print("State of ACH_WIN_ONE_GAME:", state)
if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
  if state == 0 then
    local unlocked = steam.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
    print("Unlock accepted:", unlocked)
    if unlocked ~= 0 then
      local submitted = steam.ISteamUserStats_StoreStats()
      print("Store requested:", submitted)
      if submitted ~= 0 then
        print("Store confirmed:", steam.WaitForStatsStored(10000))
      end
    end
  end
end
