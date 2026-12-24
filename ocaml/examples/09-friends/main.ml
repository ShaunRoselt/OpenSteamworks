open Steam

let () = with_steam (fun () ->
  let count = (osw_ISteamFriends_GetFriendCount 4l) in
  Printf.printf "Friends: %ld\n" count;
  if count > 0l then begin
    let friend_id = (osw_ISteamFriends_GetFriendByIndex 0l 4l) in
    Printf.printf "First friend: %s\n" (osw_ISteamFriends_GetFriendPersonaName friend_id);
    ()
  end;
  ())
