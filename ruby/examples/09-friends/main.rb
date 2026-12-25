require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  count = Steam.Session.Friends.GetFriendCount(4)
  puts "Friends: #{count}"
  if count > 0
    friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4)
    puts "First friend: #{Steam.Session.Friends.GetFriendPersonaName(friend_id)}"
  end
ensure
  Steam.Session.Shutdown
end
