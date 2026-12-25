import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  let count = Steam.Session.Friends.GetFriendCount(4)
  echo "Friends: ", count
  if count > 0:
    let friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
    echo "First friend: ", Steam.Session.Friends.GetFriendPersonaName(friendId)

main()
