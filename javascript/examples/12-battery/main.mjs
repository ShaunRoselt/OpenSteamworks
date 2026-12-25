import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
console.log("Battery:", Steam.Session.Utils.GetCurrentBatteryPower())
console.log("Big Picture:", Steam.Session.Utils.IsSteamInBigPictureMode())
