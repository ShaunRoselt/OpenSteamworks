local raw = require("opensteamworks")
local session = { __index = raw, __close = function() raw.Shutdown() end }

local function start()
    if raw.Init() ~= 0 then error(raw.Error()) end
    return setmetatable({}, session)
end

return { start = start, raw = raw }
