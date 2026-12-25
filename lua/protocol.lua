local ffi = require("ffi")
ffi.cdef[[
  void *osw_ProtocolOpen(void);
  const char *osw_ProtocolRequest(void *, const char *);
  void osw_ProtocolClose(void *);
]]
local lib = ffi.load("opensteamprotocol")
local Client = {}
Client.__index = Client

function Client.open()
    local handle = lib.osw_ProtocolOpen()
    assert(handle ~= nil, "Cannot start worker")
    return setmetatable({handle = ffi.gc(handle, lib.osw_ProtocolClose)}, Client)
end

function Client:request(json)
    return ffi.string(lib.osw_ProtocolRequest(assert(self.handle), json))
end

function Client:close()
    if self.handle then
        lib.osw_ProtocolClose(ffi.gc(self.handle, nil))
        self.handle = nil
    end
end

Client.Open = Client.open
Client.Request = Client.request
Client.Close = Client.close
return Client
