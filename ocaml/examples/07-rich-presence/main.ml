open Steam

let () = Steam.Session.withSession (fun () ->
  let player = (Steam.Session.User.getSteamID ()) in
  let keys = (Steam.Session.Friends.getFriendRichPresenceKeyCount player) in
  Printf.printf "Active keys: %ld\n" keys;
  Printf.printf "Status: %s\n" (Steam.Session.Friends.getFriendRichPresence player "status");
  if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
    if keys = 0l then begin
      let published = (Steam.Session.Friends.setRichPresence "status" "Exploring level 1") in
      Printf.printf "Published: %d\n" published;
      if published <> 0 then begin
        (Steam.Session.pumpFor 5000l);
        Printf.printf "Cleared: %d\n" (Steam.Session.Friends.setRichPresence "status" "");
        ()
      end;
      ()
    end;
    ()
  end;
  ())
