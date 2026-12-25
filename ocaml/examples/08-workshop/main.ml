open Steam

let () = Steam.Session.withSession (fun () ->
  let count = (Steam.Session.Workshop.getNumSubscribedItems 0) in
  Printf.printf "Subscriptions: %ld\n" count;
  if count > 0l then begin
    let item = (Steam.Session.Workshop.firstSubscribedItem ()) in
    if item <> 0L then begin
      Printf.printf "Published file ID: %Ld\n" item;
      Printf.printf "State flags: %ld\n" (Steam.Session.Workshop.getItemState item);
      ()
    end;
    ()
  end;
  ())
