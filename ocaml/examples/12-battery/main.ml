open Steam

let () = with_steam (fun () ->
  Printf.printf "Battery: %d\n" (osw_ISteamUtils_GetCurrentBatteryPower ());
  Printf.printf "Big Picture: %d\n" (osw_ISteamUtils_IsSteamInBigPictureMode ());
  ())
