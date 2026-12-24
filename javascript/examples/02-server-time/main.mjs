import { routes, web } from '../../index.cjs'

const info = await web(routes.ISteamWebAPIUtil_GetServerInfo_v1)
console.log(info.servertimestring)
