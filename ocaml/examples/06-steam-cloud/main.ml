open Steam

let () = Steam.Session.withSession (fun () ->
  Printf.printf "Enabled for account: %d\n" (Steam.Session.Cloud.isCloudEnabledForAccount ());
  Printf.printf "Enabled for game: %d\n" (Steam.Session.Cloud.isCloudEnabledForApp ());
  Printf.printf "Files: %ld\n" (Steam.Session.Cloud.getFileCount ());
  if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
    Printf.printf "New save created: %d\n" (Steam.Session.Cloud.writeNewText "opensteamworks-lesson.txt" "level=3");
    ()
  end;
  let exists = (Steam.Session.Cloud.fileExists "opensteamworks-lesson.txt") in
  Printf.printf "Example save exists: %d\n" exists;
  if exists <> 0 then begin
    Printf.printf "Save: %s\n" (Steam.Session.Cloud.readText "opensteamworks-lesson.txt");
    ()
  end;
  ())
