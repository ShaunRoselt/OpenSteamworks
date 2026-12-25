program main
  use steam
  implicit none
  integer(c_int32_t) :: count
  integer(c_int32_t) :: app_id

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  count = Steam_Session_Apps_GetDLCCount()
  print '(a,i0)', "DLC entries: ", &
    count
  if (count > 0) then
    app_id = Steam_Session_Apps_GetDLCAppID(0_c_int32_t)
    if (app_id /= 0) then
      print '(a,i0)', "First DLC App ID: ", &
        app_id
      print '(a,i0)', "Installed: ", &
        Steam_Session_Apps_IsDLCInstalled(app_id)
    end if
  end if
  call Steam_Session_Shutdown()
end program
