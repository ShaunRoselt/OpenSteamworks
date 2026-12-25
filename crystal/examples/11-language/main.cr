require "../../src/steam"

Steam::Session.with do
  puts "Game language: #{Steam::Session::Apps.get_current_game_language()}"
  puts "Steam language: #{Steam::Session::Utils.get_steam_ui_language()}"
end
