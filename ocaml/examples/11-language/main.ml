open Steam

let () = with_steam (fun () ->
  Printf.printf "Game language: %s\n" (osw_ISteamApps_GetCurrentGameLanguage ());
  Printf.printf "Steam language: %s\n" (osw_ISteamUtils_GetSteamUILanguage ());
  ())
