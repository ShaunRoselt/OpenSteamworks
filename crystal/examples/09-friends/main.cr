require "../../src/steam"

Steam::Session.with do
  count = Steam::Session::Friends.get_friend_count(4)
  puts "Friends: #{count}"
  if count > 0
    friend_id = Steam::Session::Friends.get_friend_by_index(0, 4)
    puts "First friend: #{Steam::Session::Friends.get_friend_persona_name(friend_id)}"
  end
end
