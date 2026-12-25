local Steam = require("SteamAPI")
local session <close> = Steam.Session.Open()
local count = Steam.Session.Apps.GetDLCCount()
print("DLC entries:", count)
if count > 0 then
  local appId = Steam.Session.Apps.GetDLCAppID(0)
  if appId ~= 0 then
    print("First DLC App ID:", appId)
    print("Installed:", Steam.Session.Apps.IsDLCInstalled(appId))
  end
end
