program main
  use steam
  implicit none
  integer(c_int64_t) :: lookup
  integer(c_int64_t) :: board
  integer(c_int64_t) :: upload
  character(8) :: apply

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  lookup = Steam_Session_Leaderboards_Find("Quickest Win" // c_null_char)
  board = Steam_Session_Leaderboards_WaitForHandle(lookup, 10000_c_int32_t)
  if (board == 0) then
    print '(a,a)', "Lookup failed: ", &
      steam_text(Steam_Session_Error())
  end if
  if (board /= 0) then
    print '(a,i0)', "Entries: ", &
      Steam_Session_Leaderboards_GetEntryCount(board)
    if (apply == "1") then
      upload = Steam_Session_Leaderboards_UploadBestScore(board, 1200_c_int32_t)
      print '(a,i0)', "Global rank: ", &
        Steam_Session_Leaderboards_WaitForRank(upload, 10000_c_int32_t)
    end if
  end if
  call Steam_Session_Shutdown()
end program
