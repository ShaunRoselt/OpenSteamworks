open Steam

let () = Steam.Session.withSession (fun () ->
  Printf.printf "Player: %s\n" (Steam.Session.Friends.getPersonaName ());
  ())
