import { init } from '../../index.cjs'

using session = init({ interval: 0 })
console.log("Achievements:", session.raw.ISteamUserStats_GetNumAchievements())
const state = session.raw.AchievementState("ACH_WIN_ONE_GAME")
console.log("State of ACH_WIN_ONE_GAME:", state)
if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
  if (state === 0) {
    const unlocked = session.raw.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
    console.log("Unlock accepted:", unlocked)
    if (unlocked !== 0) {
      const submitted = session.raw.ISteamUserStats_StoreStats()
      console.log("Store requested:", submitted)
      if (submitted !== 0) {
        console.log("Store confirmed:", session.raw.WaitForStatsStored(10000))
      }
    }
  }
}
