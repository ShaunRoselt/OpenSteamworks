program main
  use opensteamworks
  implicit none
  integer(c_int32_t) :: count
  integer(c_int64_t) :: friend_id

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  count = ISteamFriends_GetFriendCount(4_c_int32_t)
  print '(a,i0)', "Friends: ", &
    count
  if (count > 0) then
    friend_id = ISteamFriends_GetFriendByIndex(0_c_int32_t, 4_c_int32_t)
    print '(a,a)', "First friend: ", &
      steam_text(ISteamFriends_GetFriendPersonaName(friend_id))
  end if
  call Shutdown()
end program
