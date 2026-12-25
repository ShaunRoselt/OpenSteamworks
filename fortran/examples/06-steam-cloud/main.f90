program main
  use steam
  implicit none
  integer(c_int8_t) :: exists
  character(8) :: apply

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  print '(a,i0)', "Enabled for account: ", &
    Steam_Session_Cloud_IsCloudEnabledForAccount()
  print '(a,i0)', "Enabled for game: ", &
    Steam_Session_Cloud_IsCloudEnabledForApp()
  print '(a,i0)', "Files: ", &
    Steam_Session_Cloud_GetFileCount()
  if (apply == "1") then
    print '(a,i0)', "New save created: ", &
      Steam_Session_Cloud_WriteNewText("opensteamworks-lesson.txt" // c_null_char, "level=3" // c_null_char)
  end if
  exists = Steam_Session_Cloud_FileExists("opensteamworks-lesson.txt" // c_null_char)
  print '(a,i0)', "Example save exists: ", &
    exists
  if (exists /= 0) then
    print '(a,a)', "Save: ", &
      steam_text(Steam_Session_Cloud_ReadText("opensteamworks-lesson.txt" // c_null_char))
  end if
  call Steam_Session_Shutdown()
end program
