open Steam

let () =
  let request = osw_WebCreate 0 "" in
  if request = Nativeint.zero then failwith "Request failed";
  Fun.protect ~finally:(fun () -> osw_WebFree request) (fun () ->
    if osw_WebSend request osw_ISteamWebAPIUtil_GetServerInfo_v1 <> 200l then
      failwith (osw_WebError request);
    print_endline (osw_WebData request))
