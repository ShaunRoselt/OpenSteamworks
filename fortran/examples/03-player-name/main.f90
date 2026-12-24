program main
  use opensteamworks
  implicit none

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  print '(a,a)', "Player: ", &
    steam_text(ISteamFriends_GetPersonaName())
  call Shutdown()
end program
