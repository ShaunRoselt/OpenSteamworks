open Steam

let () =
  let request = Steam.Web.create 0 "" in
  if request = Nativeint.zero then failwith "Request failed";
  Fun.protect ~finally:(fun () -> Steam.Web.free request) (fun () ->
    if Steam.Web.Utils.getServerInfo request <> 200l then
      failwith (Steam.Web.error request);
    print_endline (Steam.Web.data request))
