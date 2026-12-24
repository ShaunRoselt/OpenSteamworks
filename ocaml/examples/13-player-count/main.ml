open Steam

let () = with_steam (fun () ->
  let request_id = (osw_ISteamUserStats_GetNumberOfCurrentPlayers ()) in
  Printf.printf "Current players: %ld\n" (osw_WaitForPlayerCount request_id 10000l);
  ())
