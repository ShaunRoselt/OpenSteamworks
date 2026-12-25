open Steam

let () = Steam.Session.withSession (fun () ->
  Printf.printf "Battery: %d\n" (Steam.Session.Utils.getCurrentBatteryPower ());
  Printf.printf "Big Picture: %d\n" (Steam.Session.Utils.isSteamInBigPictureMode ());
  ())
