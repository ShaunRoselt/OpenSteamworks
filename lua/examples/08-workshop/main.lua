local steam = require("opensteamworks")
steam.withSession(function(api)
    local count = api.ISteamUGC_GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0 then
        local item = api.FirstSubscribedItem()
        if item ~= 0 then
            print("Published file ID:", item)
            print("State flags:", api.ISteamUGC_GetItemState(item))
        end
    end
end)
