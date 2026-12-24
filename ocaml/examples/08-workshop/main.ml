open Steam

let () = with_steam (fun () ->
  let count = (osw_ISteamUGC_GetNumSubscribedItems 0) in
  Printf.printf "Subscriptions: %ld\n" count;
  if count > 0l then begin
    let item = (osw_FirstSubscribedItem ()) in
    if item <> 0L then begin
      Printf.printf "Published file ID: %Ld\n" item;
      Printf.printf "State flags: %ld\n" (osw_ISteamUGC_GetItemState item);
      ()
    end;
    ()
  end;
  ())
