program main
  use steam
  implicit none

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  print '(a,a)', "Game language: ", &
    steam_text(Steam_Session_Apps_GetCurrentGameLanguage())
  print '(a,a)', "Steam language: ", &
    steam_text(Steam_Session_Utils_GetSteamUILanguage())
  call Steam_Session_Shutdown()
end program
