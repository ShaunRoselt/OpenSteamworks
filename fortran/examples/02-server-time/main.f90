program main
  use opensteamworks
  implicit none
  type(c_ptr) :: request
  integer(c_int32_t) :: status

  request = WebCreate(0_c_int8_t, c_null_char)
  if (.not. c_associated(request)) error stop "Request failed"
  status = WebSend(request, ISteamWebAPIUtil_GetServerInfo_v1)
  if (status == 200) then
    print '(a)', steam_text(WebData(request))
  else
    print '(a)', steam_text(WebError(request))
  end if
  call WebFree(request)
  if (status /= 200) error stop "Request failed"
end program
