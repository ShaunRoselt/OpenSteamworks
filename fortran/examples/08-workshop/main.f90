program main
  use steam
  implicit none
  integer(c_int32_t) :: count
  integer(c_int64_t) :: item

  if (Steam_Session_Init() /= 0) then
    print '(a)', steam_text(Steam_Session_Error())
    error stop
  end if
  count = Steam_Session_Workshop_GetNumSubscribedItems(0_c_int8_t)
  print '(a,i0)', "Subscriptions: ", &
    count
  if (count > 0) then
    item = Steam_Session_Workshop_FirstSubscribedItem()
    if (item /= 0) then
      print '(a,i0)', "Published file ID: ", &
        item
      print '(a,i0)', "State flags: ", &
        Steam_Session_Workshop_GetItemState(item)
    end if
  end if
  call Steam_Session_Shutdown()
end program
