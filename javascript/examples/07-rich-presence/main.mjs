import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
const player = Steam.Session.User.GetSteamID()
const keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
console.log("Active keys:", keys)
console.log("Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
  if (keys === 0) {
    const published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
    console.log("Published:", published)
    if (published !== 0) {
      Steam.Session.PumpFor(5000)
      console.log("Cleared:", Steam.Session.Friends.SetRichPresence("status", ""))
    }
  }
}
