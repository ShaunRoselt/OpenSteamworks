import { init } from '../../index.cjs'

using session = init({ interval: 0 })
const count = session.raw.ISteamApps_GetDLCCount()
console.log("DLC entries:", count)
if (count > 0) {
  const appId = session.raw.DlcAppIdAt(0)
  if (appId !== 0) {
    console.log("First DLC App ID:", appId)
    console.log("Installed:", session.raw.ISteamApps_BIsDlcInstalled(appId))
  }
}
