import { init } from '../../index.cjs'

using session = init({ interval: 0 })
const player = session.raw.ISteamUser_GetSteamID()
const keys = session.raw.ISteamFriends_GetFriendRichPresenceKeyCount(player)
console.log("Active keys:", keys)
console.log("Status:", session.raw.ISteamFriends_GetFriendRichPresence(player, "status"))
if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
  if (keys === 0) {
    const published = session.raw.ISteamFriends_SetRichPresence("status", "Exploring level 1")
    console.log("Published:", published)
    if (published !== 0) {
      session.raw.PumpFor(5000)
      console.log("Cleared:", session.raw.ISteamFriends_SetRichPresence("status", ""))
    }
  }
}
