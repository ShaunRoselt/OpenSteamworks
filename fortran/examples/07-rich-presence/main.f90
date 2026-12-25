program main
  use steam
  implicit none
  integer(c_int64_t) :: player
  integer(c_int32_t) :: keys
  integer(c_int8_t) :: published
  character(8) :: apply

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  player = Steam_Session_User_GetSteamID()
  keys = Steam_Session_Friends_GetFriendRichPresenceKeyCount(player)
  print '(a,i0)', "Active keys: ", &
    keys
  print '(a,a)', "Status: ", &
    steam_text(Steam_Session_Friends_GetFriendRichPresence(player, "status" // c_null_char))
  if (apply == "1") then
    if (keys == 0) then
      published = Steam_Session_Friends_SetRichPresence("status" // c_null_char, "Exploring level 1" // c_null_char)
      print '(a,i0)', "Published: ", &
        published
      if (published /= 0) then
        call Steam_Session_PumpFor(5000_c_int32_t)
        print '(a,i0)', "Cleared: ", &
          Steam_Session_Friends_SetRichPresence("status" // c_null_char, "" // c_null_char)
      end if
    end if
  end if
  call Steam_Session_Shutdown()
end program
