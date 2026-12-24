local ffi = require('ffi')
local api = {}
function api.request(route, fields, key, partner)
    local w = require('web')
    local req = w.WebCreate(partner and 1 or 0, key or '')
    assert(req ~= nil, 'Invalid request')
    ffi.gc(req, w.WebFree)
    for name,value in pairs(fields or {}) do
        assert(w.WebAdd(req, name, tostring(value)) == 1, 'Invalid field')
    end
    local status = w.WebSend(req, route)
    if status < 200 or status >= 300 then
        error('Steam HTTP '..status..' '..ffi.string(w.WebError(req)))
    end
    local body = w.WebSize(req) > 0 and ffi.string(w.WebData(req), w.WebSize(req)) or ''
    w.WebFree(ffi.gc(req,nil))
    return body
end
function api.pump(handler)
    local n = require('native')
    n.RunFrame()
    while true do
        local id = n.Poll()
        if id == 0 then return end
        handler(id, n.EventCall(), n.EventFailed() ~= 0,
            n.EventSize()>0 and ffi.string(n.EventData(),n.EventSize()) or '')
    end
end
function api.text(value)
    assert(value ~= nil, 'Expected text from Steam')
    return ffi.string(value)
end

function api.withSession(run)
    local steam = require('native')
    if steam.Init() ~= 0 then error(api.text(steam.Error())) end
    local ok, result = pcall(run, steam)
    steam.Shutdown()
    if not ok then error(result) end
    return result
end
return api
