import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
const requestId = Steam.Session.Stats.GetCurrentPlayers()
console.log("Current players:", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
