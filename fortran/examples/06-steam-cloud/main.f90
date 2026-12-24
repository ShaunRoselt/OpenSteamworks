program main
  use opensteamworks
  implicit none
  integer(c_int8_t) :: exists
  character(8) :: apply

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  print '(a,i0)', "Enabled for account: ", &
    ISteamRemoteStorage_IsCloudEnabledForAccount()
  print '(a,i0)', "Enabled for game: ", &
    ISteamRemoteStorage_IsCloudEnabledForApp()
  print '(a,i0)', "Files: ", &
    ISteamRemoteStorage_GetFileCount()
  if (apply == "1") then
    print '(a,i0)', "New save created: ", &
      CloudWriteNewText("opensteamworks-lesson.txt" // c_null_char, "level=3" // c_null_char)
  end if
  exists = ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt" // c_null_char)
  print '(a,i0)', "Example save exists: ", &
    exists
  if (exists /= 0) then
    print '(a,a)', "Save: ", &
      steam_text(CloudReadText("opensteamworks-lesson.txt" // c_null_char))
  end if
  call Shutdown()
end program
