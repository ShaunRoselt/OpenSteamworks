import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
const count = Steam.Session.Apps.GetDLCCount()
console.log("DLC entries:", count)
if (count > 0) {
  const appId = Steam.Session.Apps.GetDLCAppID(0)
  if (appId !== 0) {
    console.log("First DLC App ID:", appId)
    console.log("Installed:", Steam.Session.Apps.IsDLCInstalled(appId))
  }
}
