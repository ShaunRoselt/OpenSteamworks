local protocol = require("steamprotocol")
local client <close> = protocol.open()
print(client:request('{"method":"catalog","service":"PublishedFile"}'))
print(client:request('{"method":"describe","operation":"PublishedFile.Vote"}'))
print(client:request('{"method":"catalog","service":"GameServerClient"}'))
if os.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1" then
    print(client:request('{"method":"connect","mode":"anonymous"}'))
    print(client:request('{"method":"app","appId":480}'))
end
