require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  count = steam.ISteamUGC_GetNumSubscribedItems(0)
  puts "Subscriptions: #{count}"
  if count > 0
    item = steam.FirstSubscribedItem()
    if item != 0
      puts "Published file ID: #{item}"
      puts "State flags: #{steam.ISteamUGC_GetItemState(item)}"
    end
  end
ensure
  steam.Shutdown
end
