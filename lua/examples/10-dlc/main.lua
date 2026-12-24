local steam = require("opensteamworks")
steam.withSession(function(api)
    local count = api.ISteamApps_GetDLCCount()
    print("DLC entries:", count)
    if count > 0 then
        local appId = api.DlcAppIdAt(0)
        if appId ~= 0 then
            print("First DLC App ID:", appId)
            print("Installed:", api.ISteamApps_BIsDlcInstalled(appId))
        end
    end
end)
