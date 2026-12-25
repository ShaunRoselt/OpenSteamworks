open Steam

let () = Steam.Session.withSession (fun () ->
  Printf.printf "Game language: %s\n" (Steam.Session.Apps.getCurrentGameLanguage ());
  Printf.printf "Steam language: %s\n" (Steam.Session.Utils.getSteamUILanguage ());
  ())
