program main
  use opensteamworks
  implicit none
  integer(c_int64_t) :: lookup
  integer(c_int64_t) :: board
  integer(c_int64_t) :: upload
  character(8) :: apply

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)
  lookup = ISteamUserStats_FindLeaderboard("Quickest Win" // c_null_char)
  board = WaitForLeaderboard(lookup, 10000_c_int32_t)
  if (board == 0) then
    print '(a,a)', "Lookup failed: ", &
      steam_text(Error())
  end if
  if (board /= 0) then
    print '(a,i0)', "Entries: ", &
      ISteamUserStats_GetLeaderboardEntryCount(board)
    if (apply == "1") then
      upload = UploadBestScore(board, 1200_c_int32_t)
      print '(a,i0)', "Global rank: ", &
        WaitForLeaderboardRank(upload, 10000_c_int32_t)
    end if
  end if
  call Shutdown()
end program
