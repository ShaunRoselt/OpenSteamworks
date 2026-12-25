open Steam

let () = Steam.Session.withSession (fun () ->
  Printf.printf "Achievements: %ld\n" (Steam.Session.Achievements.getCount ());
  let state = (Steam.Session.Achievements.getState "ACH_WIN_ONE_GAME") in
  Printf.printf "State of ACH_WIN_ONE_GAME: %ld\n" state;
  if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
    if state = 0l then begin
      let unlocked = (Steam.Session.Achievements.unlock "ACH_WIN_ONE_GAME") in
      Printf.printf "Unlock accepted: %d\n" unlocked;
      if unlocked <> 0 then begin
        let submitted = (Steam.Session.Stats.storeStats ()) in
        Printf.printf "Store requested: %d\n" submitted;
        if submitted <> 0 then begin
          Printf.printf "Store confirmed: %d\n" (Steam.Session.Stats.waitForStored 10000l);
          ()
        end;
        ()
      end;
      ()
    end;
    ()
  end;
  ())
