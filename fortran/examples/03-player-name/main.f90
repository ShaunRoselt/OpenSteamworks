program main
  use steam
  implicit none

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  print '(a,a)', "Player: ", &
    steam_text(Steam_Session_Friends_GetPersonaName())
  call Steam_Session_Shutdown()
end program
