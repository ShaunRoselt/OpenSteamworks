let () =
  Protocol.with_client (fun request ->
    print_endline (request {|{"method":"catalog","service":"PublishedFile"}|});
    print_endline (request {|{"method":"describe","operation":"PublishedFile.Vote"}|});
    if Sys.getenv_opt "OPENSTEAMWORKS_PROTOCOL_LIVE" = Some "1" then (
      print_endline (request {|{"method":"connect","mode":"anonymous"}|});
      print_endline (request {|{"method":"app","appId":480}|})
    ))
