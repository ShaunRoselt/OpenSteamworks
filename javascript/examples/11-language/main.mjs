import { init } from '../../index.cjs'

using session = init({ interval: 0 })
console.log("Game language:", session.raw.ISteamApps_GetCurrentGameLanguage())
console.log("Steam language:", session.raw.ISteamUtils_GetSteamUILanguage())
