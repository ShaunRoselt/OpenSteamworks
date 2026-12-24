program main
  use opensteamworks
  implicit none
  integer(c_int64_t) :: request_id

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  request_id = ISteamUserStats_GetNumberOfCurrentPlayers()
  print '(a,i0)', "Current players: ", &
    WaitForPlayerCount(request_id, 10000_c_int32_t)
  call Shutdown()
end program
