include SteamRaw

let with_steam run =
  if osw_Init () <> 0l then failwith (osw_Error ());
  Fun.protect ~finally:osw_Shutdown run
