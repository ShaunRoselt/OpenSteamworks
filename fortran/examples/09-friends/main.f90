program main
  use steam
  implicit none
  integer(c_int32_t) :: count
  integer(c_int64_t) :: friend_id

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  count = Steam_Session_Friends_GetFriendCount(4_c_int32_t)
  print '(a,i0)', "Friends: ", &
    count
  if (count > 0) then
    friend_id = Steam_Session_Friends_GetFriendByIndex(0_c_int32_t, 4_c_int32_t)
    print '(a,a)', "First friend: ", &
      steam_text(Steam_Session_Friends_GetFriendPersonaName(friend_id))
  end if
  call Steam_Session_Shutdown()
end program
