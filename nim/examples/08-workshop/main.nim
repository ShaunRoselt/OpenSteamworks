import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  let count = ISteamUGC_GetNumSubscribedItems(0)
  echo "Subscriptions: ", count
  if count > 0:
    let item = FirstSubscribedItem()
    if item != 0:
      echo "Published file ID: ", item
      echo "State flags: ", ISteamUGC_GetItemState(item)

main()
