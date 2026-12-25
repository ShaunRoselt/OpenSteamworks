program main
  use steam
  implicit none
  integer(c_int64_t) :: request_id

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  request_id = Steam_Session_Stats_GetCurrentPlayers()
  print '(a,i0)', "Current players: ", &
    Steam_Session_Stats_WaitForPlayerCount(request_id, 10000_c_int32_t)
  call Steam_Session_Shutdown()
end program
