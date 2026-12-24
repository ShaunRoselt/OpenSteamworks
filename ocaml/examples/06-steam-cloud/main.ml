open Steam

let () = with_steam (fun () ->
  Printf.printf "Enabled for account: %d\n" (osw_ISteamRemoteStorage_IsCloudEnabledForAccount ());
  Printf.printf "Enabled for game: %d\n" (osw_ISteamRemoteStorage_IsCloudEnabledForApp ());
  Printf.printf "Files: %ld\n" (osw_ISteamRemoteStorage_GetFileCount ());
  if Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1" then begin
    Printf.printf "New save created: %d\n" (osw_CloudWriteNewText "opensteamworks-lesson.txt" "level=3");
    ()
  end;
  let exists = (osw_ISteamRemoteStorage_FileExists "opensteamworks-lesson.txt") in
  Printf.printf "Example save exists: %d\n" exists;
  if exists <> 0 then begin
    Printf.printf "Save: %s\n" (osw_CloudReadText "opensteamworks-lesson.txt");
    ()
  end;
  ())
