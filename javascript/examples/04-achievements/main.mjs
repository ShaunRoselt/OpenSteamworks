import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
console.log("Achievements:", Steam.Session.Achievements.GetCount())
const state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
console.log("State of ACH_WIN_ONE_GAME:", state)
if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
  if (state === 0) {
    const unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
    console.log("Unlock accepted:", unlocked)
    if (unlocked !== 0) {
      const submitted = Steam.Session.Stats.StoreStats()
      console.log("Store requested:", submitted)
      if (submitted !== 0) {
        console.log("Store confirmed:", Steam.Session.Stats.WaitForStored(10000))
      }
    }
  }
}
