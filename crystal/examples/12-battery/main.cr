require "../../src/steam"

Steam::Session.with do
  puts "Battery: #{Steam::Session::Utils.get_current_battery_power()}"
  puts "Big Picture: #{Steam::Session::Utils.is_steam_in_big_picture_mode()}"
end
