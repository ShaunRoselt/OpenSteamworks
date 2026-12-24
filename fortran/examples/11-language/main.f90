program main
  use opensteamworks
  implicit none

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  print '(a,a)', "Game language: ", &
    steam_text(ISteamApps_GetCurrentGameLanguage())
  print '(a,a)', "Steam language: ", &
    steam_text(ISteamUtils_GetSteamUILanguage())
  call Shutdown()
end program
