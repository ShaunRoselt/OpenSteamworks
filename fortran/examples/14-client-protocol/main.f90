program demo
  use iso_c_binding
  use steam_protocol, only: Steam_Protocol_Open => protocol_open, &
       Steam_Protocol_Request => request, Steam_Protocol_Close => protocol_close
  implicit none
  type(c_ptr) :: client
  character(8) :: live
  client = Steam_Protocol_Open()
  if (.not. c_associated(client)) error stop "Cannot start worker"
  print '(a)', Steam_Protocol_Request(client, '{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}')
  print '(a)', Steam_Protocol_Request(client, '{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}')
  print '(a)', Steam_Protocol_Request(client, '{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}')
  call get_environment_variable('OPENSTEAMWORKS_PROTOCOL_LIVE', live)
  if (live == '1') then
    print '(a)', Steam_Protocol_Request(client, '{"method":"Steam.Protocol.Connect","mode":"anonymous"}')
    print '(a)', Steam_Protocol_Request(client, '{"method":"Steam.Protocol.App","appId":480}')
  end if
  call Steam_Protocol_Close(client)
end program
