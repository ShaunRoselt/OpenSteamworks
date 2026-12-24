program main
  use opensteamworks
  implicit none
  integer(c_int64_t) :: player
  integer(c_int32_t) :: keys
  integer(c_int8_t) :: published
  character(8) :: apply

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  player = ISteamUser_GetSteamID()
  keys = ISteamFriends_GetFriendRichPresenceKeyCount(player)
  print '(a,i0)', "Active keys: ", &
    keys
  print '(a,a)', "Status: ", &
    steam_text(ISteamFriends_GetFriendRichPresence(player, "status" // c_null_char))
  if (apply == "1") then
    if (keys == 0) then
      published = ISteamFriends_SetRichPresence("status" // c_null_char, "Exploring level 1" // c_null_char)
      print '(a,i0)', "Published: ", &
        published
      if (published /= 0) then
        call PumpFor(5000_c_int32_t)
        print '(a,i0)', "Cleared: ", &
          ISteamFriends_SetRichPresence("status" // c_null_char, "" // c_null_char)
      end if
    end if
  end if
  call Shutdown()
end program
