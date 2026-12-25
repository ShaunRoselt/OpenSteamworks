local Steam = { Protocol = require("protocol") }
local client = Steam.Protocol.Open()
print(Steam.Protocol.Request(client, '{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}'))
print(Steam.Protocol.Request(client, '{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}'))
print(Steam.Protocol.Request(client, '{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}'))
if os.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1" then
    print(Steam.Protocol.Request(client, '{"method":"Steam.Protocol.Connect","mode":"anonymous"}'))
    print(Steam.Protocol.Request(client, '{"method":"Steam.Protocol.App","appId":480}'))
end
Steam.Protocol.Close(client)
