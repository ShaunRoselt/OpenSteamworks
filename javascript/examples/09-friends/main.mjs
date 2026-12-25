import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
const count = Steam.Session.Friends.GetFriendCount(4)
console.log("Friends:", count)
if (count > 0) {
  const friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
  console.log("First friend:", Steam.Session.Friends.GetFriendPersonaName(friendId))
}
