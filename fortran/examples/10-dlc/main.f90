program main
  use opensteamworks
  implicit none
  integer(c_int32_t) :: count
  integer(c_int32_t) :: app_id

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  count = ISteamApps_GetDLCCount()
  print '(a,i0)', "DLC entries: ", &
    count
  if (count > 0) then
    app_id = DlcAppIdAt(0_c_int32_t)
    if (app_id /= 0) then
      print '(a,i0)', "First DLC App ID: ", &
        app_id
      print '(a,i0)', "Installed: ", &
        ISteamApps_BIsDlcInstalled(app_id)
    end if
  end if
  call Shutdown()
end program
