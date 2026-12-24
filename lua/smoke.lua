local steam = require('opensteamworks')
local n = require('native')
assert(n.Version()==165 and n.SizeOf('SteamNetworkingIdentity')==136)
if arg[1]=='--web' then
    print(steam.request(require('web').ISteamWebAPIUtil_GetServerInfo_v1))
end
print('LuaJIT OK')
