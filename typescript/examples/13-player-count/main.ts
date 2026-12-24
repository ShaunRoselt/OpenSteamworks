import { init } from '../../index.ts'

using session = init({ interval: 0 })
const requestId = session.raw.ISteamUserStats_GetNumberOfCurrentPlayers()
console.log("Current players:", session.raw.WaitForPlayerCount(requestId, 10000))
