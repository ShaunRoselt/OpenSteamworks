local steam <close> = require("steam").start()
local count = steam.ISteamApps_GetDLCCount()
print("DLC entries:", count)
if count > 0 then
  local appId = steam.DlcAppIdAt(0)
  if appId ~= 0 then
    print("First DLC App ID:", appId)
    print("Installed:", steam.ISteamApps_BIsDlcInstalled(appId))
  end
end
