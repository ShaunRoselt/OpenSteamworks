program main
  use opensteamworks
  implicit none
  integer(c_int32_t) :: state
  integer(c_int8_t) :: unlocked
  integer(c_int8_t) :: submitted
  character(8) :: apply

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  print '(a,i0)', "Achievements: ", &
    ISteamUserStats_GetNumAchievements()
  state = AchievementState("ACH_WIN_ONE_GAME" // c_null_char)
  print '(a,i0)', "State of ACH_WIN_ONE_GAME: ", &
    state
  if (apply == "1") then
    if (state == 0) then
      unlocked = ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME" // c_null_char)
      print '(a,i0)', "Unlock accepted: ", &
        unlocked
      if (unlocked /= 0) then
        submitted = ISteamUserStats_StoreStats()
        print '(a,i0)', "Store requested: ", &
          submitted
        if (submitted /= 0) then
          print '(a,i0)', "Store confirmed: ", &
            WaitForStatsStored(10000_c_int32_t)
        end if
      end if
    end if
  end if
  call Shutdown()
end program
