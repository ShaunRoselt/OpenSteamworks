program main
  use steam
  implicit none

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  print '(a,i0)', "Battery: ", &
    iand(int(Steam_Session_Utils_GetCurrentBatteryPower()), 255)
  print '(a,i0)', "Big Picture: ", &
    Steam_Session_Utils_IsSteamInBigPictureMode()
  call Steam_Session_Shutdown()
end program
