local Steam = require("SteamAPI")
Steam.Session.With(function()
    local count = Steam.Session.Workshop.GetNumSubscribedItems(0)
    print("Subscriptions:", count)
    if count > 0 then
        local item = Steam.Session.Workshop.FirstSubscribedItem()
        if item ~= 0 then
            print("Published file ID:", item)
            print("State flags:", Steam.Session.Workshop.GetItemState(item))
        end
    end
end)
