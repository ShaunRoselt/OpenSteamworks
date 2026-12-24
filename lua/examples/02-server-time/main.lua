local steam = require("opensteamworks")
local web = require("web")
print(steam.request(web.ISteamWebAPIUtil_GetServerInfo_v1))
