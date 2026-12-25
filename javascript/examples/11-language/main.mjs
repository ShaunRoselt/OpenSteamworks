import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
console.log("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
console.log("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
