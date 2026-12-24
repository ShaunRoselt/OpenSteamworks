require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  count = OpenSteamworks::Native.i_steam_ugc_get_num_subscribed_items(0_u8)
  puts "Subscriptions: #{count}"
  if count > 0
    item = OpenSteamworks::Native.first_subscribed_item()
    if item != 0
      puts "Published file ID: #{item}"
      puts "State flags: #{OpenSteamworks::Native.i_steam_ugc_get_item_state(item)}"
    end
  end
end
