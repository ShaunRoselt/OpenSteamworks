open Steam

let () = Steam.Session.withSession (fun () ->
  let request_id = (Steam.Session.Stats.getCurrentPlayers ()) in
  Printf.printf "Current players: %ld\n" (Steam.Session.Stats.waitForPlayerCount request_id 10000l);
  ())
