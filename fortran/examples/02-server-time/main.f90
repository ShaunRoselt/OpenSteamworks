program main
  use steam
  implicit none
  type(c_ptr) :: request
  integer(c_int32_t) :: status

  request = Steam_Web_Create(0_c_int8_t, c_null_char)
  if (.not. c_associated(request)) error stop "Request failed"
  status = Steam_Web_Utils_GetServerInfo(request)
  if (status == 200) then
    print '(a)', steam_text(Steam_Web_Data(request))
  else
    print '(a)', steam_text(Steam_Web_Error(request))
  end if
  call Steam_Web_Free(request)
  if (status /= 200) error stop "Request failed"
end program
