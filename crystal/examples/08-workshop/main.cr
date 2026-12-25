require "../../src/steam"

Steam::Session.with do
  count = Steam::Session::Workshop.get_num_subscribed_items(0_u8)
  puts "Subscriptions: #{count}"
  if count > 0
    item = Steam::Session::Workshop.first_subscribed_item()
    if item != 0
      puts "Published file ID: #{item}"
      puts "State flags: #{Steam::Session::Workshop.get_item_state(item)}"
    end
  end
end
