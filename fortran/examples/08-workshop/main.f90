program main
  use opensteamworks
  implicit none
  integer(c_int32_t) :: count
  integer(c_int64_t) :: item

  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
  count = ISteamUGC_GetNumSubscribedItems(0_c_int8_t)
  print '(a,i0)', "Subscriptions: ", &
    count
  if (count > 0) then
    item = FirstSubscribedItem()
    if (item /= 0) then
      print '(a,i0)', "Published file ID: ", &
        item
      print '(a,i0)', "State flags: ", &
        ISteamUGC_GetItemState(item)
    end if
  end if
  call Shutdown()
end program
