import { init } from '../../index.ts'

using session = init({ interval: 0 })
console.log("Battery:", session.raw.ISteamUtils_GetCurrentBatteryPower())
console.log("Big Picture:", session.raw.ISteamUtils_IsSteamInBigPictureMode())
