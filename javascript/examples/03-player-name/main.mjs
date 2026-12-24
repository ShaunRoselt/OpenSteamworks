import { init } from '../../index.cjs'

using session = init()
console.log(session.raw.ISteamFriends_GetPersonaName())
