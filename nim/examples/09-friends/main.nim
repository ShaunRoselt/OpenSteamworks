import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  let count = ISteamFriends_GetFriendCount(4)
  echo "Friends: ", count
  if count > 0:
    let friendId = ISteamFriends_GetFriendByIndex(0, 4)
    echo "First friend: ", ISteamFriends_GetFriendPersonaName(friendId)

main()
