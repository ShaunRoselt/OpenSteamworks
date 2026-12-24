open Steam

let () = with_steam (fun () ->
  Printf.printf "Achievements: %ld\n" (osw_ISteamUserStats_GetNumAchievements ());
  let state = (osw_AchievementState "ACH_WIN_ONE_GAME") in
  Printf.printf "State of ACH_WIN_ONE_GAME: %ld\n" state;
  if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
    if state = 0l then begin
      let unlocked = (osw_ISteamUserStats_SetAchievement "ACH_WIN_ONE_GAME") in
      Printf.printf "Unlock accepted: %d\n" unlocked;
      if unlocked <> 0 then begin
        let submitted = (osw_ISteamUserStats_StoreStats ()) in
        Printf.printf "Store requested: %d\n" submitted;
        if submitted <> 0 then begin
          Printf.printf "Store confirmed: %d\n" (osw_WaitForStatsStored 10000l);
          ()
        end;
        ()
      end;
      ()
    end;
    ()
  end;
  ())
