require "../../src/steam"

Steam::Session.with do
  player = Steam::Session::User.get_steam_id()
  keys = Steam::Session::Friends.get_friend_rich_presence_key_count(player)
  puts "Active keys: #{keys}"
  puts "Status: #{Steam::Session::Friends.get_friend_rich_presence(player, "status")}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
    if keys == 0
      published = Steam::Session::Friends.set_rich_presence("status", "Exploring level 1")
      puts "Published: #{published}"
      if published != 0
        Steam::Session.pump_for(5000)
        puts "Cleared: #{Steam::Session::Friends.set_rich_presence("status", "")}"
      end
    end
  end
end
