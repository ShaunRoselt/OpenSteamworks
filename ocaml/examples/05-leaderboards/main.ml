open Steam

let () = Steam.Session.withSession (fun () ->
  let lookup = (Steam.Session.Leaderboards.find "Quickest Win") in
  let board = (Steam.Session.Leaderboards.waitForHandle lookup 10000l) in
  if board = 0L then begin
    Printf.printf "Lookup failed: %s\n" (Steam.Session.error ());
    ()
  end;
  if board <> 0L then begin
    Printf.printf "Entries: %ld\n" (Steam.Session.Leaderboards.getEntryCount board);
    if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
      let upload = (Steam.Session.Leaderboards.uploadBestScore board 1200l) in
      Printf.printf "Global rank: %ld\n" (Steam.Session.Leaderboards.waitForRank upload 10000l);
      ()
    end;
    ()
  end;
  ())
