local steam <close> = require("steam").start()
local count = steam.ISteamUGC_GetNumSubscribedItems(0)
print("Subscriptions:", count)
if count > 0 then
  local item = steam.FirstSubscribedItem()
  if item ~= 0 then
    print("Published file ID:", item)
    print("State flags:", steam.ISteamUGC_GetItemState(item))
  end
end
