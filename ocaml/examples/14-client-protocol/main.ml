module Steam = Protocol

let () =
  Steam.Protocol.withClient (fun request ->
    print_endline (Steam.Protocol.request request {|{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}|});
    print_endline (Steam.Protocol.request request {|{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}|});
    print_endline (Steam.Protocol.request request {|{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}|});
    if Sys.getenv_opt "OPENSTEAMWORKS_PROTOCOL_LIVE" = Some "1" then (
      print_endline (Steam.Protocol.request request {|{"method":"Steam.Protocol.Connect","mode":"anonymous"}|});
      print_endline (Steam.Protocol.request request {|{"method":"Steam.Protocol.App","appId":480}|})
    ))
