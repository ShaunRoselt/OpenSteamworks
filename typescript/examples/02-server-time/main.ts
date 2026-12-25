import { Steam } from '../../index.ts'

const info = await Steam.Web.Utils.GetServerInfo()
console.log(info.servertimestring)
