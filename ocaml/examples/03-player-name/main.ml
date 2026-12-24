open Steam

let () = with_steam (fun () ->
  Printf.printf "Player: %s\n" (osw_ISteamFriends_GetPersonaName ());
  ())
