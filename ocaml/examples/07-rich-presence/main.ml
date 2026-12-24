open Steam

let () = with_steam (fun () ->
  let player = (osw_ISteamUser_GetSteamID ()) in
  let keys = (osw_ISteamFriends_GetFriendRichPresenceKeyCount player) in
  Printf.printf "Active keys: %ld\n" keys;
  Printf.printf "Status: %s\n" (osw_ISteamFriends_GetFriendRichPresence player "status");
  if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
    if keys = 0l then begin
      let published = (osw_ISteamFriends_SetRichPresence "status" "Exploring level 1") in
      Printf.printf "Published: %d\n" published;
      if published <> 0 then begin
        (osw_PumpFor 5000l);
        Printf.printf "Cleared: %d\n" (osw_ISteamFriends_SetRichPresence "status" "");
        ()
      end;
      ()
    end;
    ()
  end;
  ())
