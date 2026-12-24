open Steam

let () = with_steam (fun () ->
  let lookup = (osw_ISteamUserStats_FindLeaderboard "Quickest Win") in
  let board = (osw_WaitForLeaderboard lookup 10000l) in
  if board = 0L then begin
    Printf.printf "Lookup failed: %s\n" (osw_Error ());
    ()
  end;
  if board <> 0L then begin
    Printf.printf "Entries: %ld\n" (osw_ISteamUserStats_GetLeaderboardEntryCount board);
    if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
      let upload = (osw_UploadBestScore board 1200l) in
      Printf.printf "Global rank: %ld\n" (osw_WaitForLeaderboardRank upload 10000l);
      ()
    end;
    ()
  end;
  ())
