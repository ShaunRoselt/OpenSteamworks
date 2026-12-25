program demo
  use iso_c_binding
  use steam_protocol
  implicit none
  type(c_ptr) :: client
  character(8) :: live
  client = protocol_open()
  if (.not. c_associated(client)) error stop "Cannot start worker"
  print '(a)', request(client, '{"method":"catalog","service":"PublishedFile"}')
  print '(a)', request(client, '{"method":"describe","operation":"PublishedFile.Vote"}')
  print '(a)', request(client, '{"method":"catalog","service":"GameServerClient"}')
  call get_environment_variable('OPENSTEAMWORKS_PROTOCOL_LIVE', live)
  if (live == '1') then
    print '(a)', request(client, '{"method":"connect","mode":"anonymous"}')
    print '(a)', request(client, '{"method":"app","appId":480}')
  end if
  call protocol_close(client)
end program
