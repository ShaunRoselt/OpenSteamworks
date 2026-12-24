local protocol = require("protocol.client")
local client = protocol.open()
print(client:request('{"method":"info"}'))
if os.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1" then
    print(client:request('{"method":"connect","mode":"anonymous"}'))
    print(client:request('{"method":"app","appId":480}'))
end
client:close()
