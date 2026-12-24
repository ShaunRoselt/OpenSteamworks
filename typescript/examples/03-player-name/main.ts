import { init } from '../../index.ts'

using session = init()
const name = session.raw.ISteamFriends_GetPersonaName()
console.log(name ?? 'No display name')
