import { Steam } from '../../index.cjs'

const info = await Steam.Web.Utils.GetServerInfo()
console.log(info.servertimestring)
