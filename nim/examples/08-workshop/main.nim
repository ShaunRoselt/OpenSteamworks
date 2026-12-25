import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  let count = Steam.Session.Workshop.GetNumSubscribedItems(0)
  echo "Subscriptions: ", count
  if count > 0:
    let item = Steam.Session.Workshop.FirstSubscribedItem()
    if item != 0:
      echo "Published file ID: ", item
      echo "State flags: ", Steam.Session.Workshop.GetItemState(item)

main()
