open Steam

let () = with_steam (fun () ->
  let count = (osw_ISteamApps_GetDLCCount ()) in
  Printf.printf "DLC entries: %ld\n" count;
  if count > 0l then begin
    let app_id = (osw_DlcAppIdAt 0l) in
    if app_id <> 0l then begin
      Printf.printf "First DLC App ID: %ld\n" app_id;
      Printf.printf "Installed: %d\n" (osw_ISteamApps_BIsDlcInstalled app_id);
      ()
    end;
    ()
  end;
  ())
