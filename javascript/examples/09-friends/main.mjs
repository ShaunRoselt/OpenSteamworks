import { init } from '../../index.cjs'

using session = init({ interval: 0 })
const count = session.raw.ISteamFriends_GetFriendCount(4)
console.log("Friends:", count)
if (count > 0) {
  const friendId = session.raw.ISteamFriends_GetFriendByIndex(0, 4)
  console.log("First friend:", session.raw.ISteamFriends_GetFriendPersonaName(friendId))
}
