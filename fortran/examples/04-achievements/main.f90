program main
  use steam
  implicit none
  integer(c_int32_t) :: state
  integer(c_int8_t) :: unlocked
  integer(c_int8_t) :: submitted
  character(8) :: apply

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  print '(a,i0)', "Achievements: ", &
    Steam_Session_Achievements_GetCount()
  state = Steam_Session_Achievements_GetState("ACH_WIN_ONE_GAME" // c_null_char)
  print '(a,i0)', "State of ACH_WIN_ONE_GAME: ", &
    state
  if (apply == "1") then
    if (state == 0) then
      unlocked = Steam_Session_Achievements_Unlock("ACH_WIN_ONE_GAME" // c_null_char)
      print '(a,i0)', "Unlock accepted: ", &
        unlocked
      if (unlocked /= 0) then
        submitted = Steam_Session_Stats_StoreStats()
        print '(a,i0)', "Store requested: ", &
          submitted
        if (submitted /= 0) then
          print '(a,i0)', "Store confirmed: ", &
            Steam_Session_Stats_WaitForStored(10000_c_int32_t)
        end if
      end if
    end if
  end if
  call Steam_Session_Shutdown()
end program
