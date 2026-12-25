open Steam

let () = Steam.Session.withSession (fun () ->
  let count = (Steam.Session.Friends.getFriendCount 4l) in
  Printf.printf "Friends: %ld\n" count;
  if count > 0l then begin
    let friend_id = (Steam.Session.Friends.getFriendByIndex 0l 4l) in
    Printf.printf "First friend: %s\n" (Steam.Session.Friends.getFriendPersonaName friend_id);
    ()
  end;
  ())
