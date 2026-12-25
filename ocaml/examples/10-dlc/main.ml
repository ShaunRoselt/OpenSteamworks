open Steam

let () = Steam.Session.withSession (fun () ->
  let count = (Steam.Session.Apps.getDLCCount ()) in
  Printf.printf "DLC entries: %ld\n" count;
  if count > 0l then begin
    let app_id = (Steam.Session.Apps.getDLCAppID 0l) in
    if app_id <> 0l then begin
      Printf.printf "First DLC App ID: %ld\n" app_id;
      Printf.printf "Installed: %d\n" (Steam.Session.Apps.isDLCInstalled app_id);
      ()
    end;
    ()
  end;
  ())
