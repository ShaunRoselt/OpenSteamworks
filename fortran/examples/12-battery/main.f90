program main
  use opensteamworks
  implicit none

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  print '(a,i0)', "Battery: ", &
    iand(int(ISteamUtils_GetCurrentBatteryPower()), 255)
  print '(a,i0)', "Big Picture: ", &
    ISteamUtils_IsSteamInBigPictureMode()
  call Shutdown()
end program
