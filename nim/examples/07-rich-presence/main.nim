import std/os
import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  let player = ISteamUser_GetSteamID()
  let keys = ISteamFriends_GetFriendRichPresenceKeyCount(player)
  echo "Active keys: ", keys
  echo "Status: ", ISteamFriends_GetFriendRichPresence(player, "status")
  if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
    if keys == 0:
      let published = ISteamFriends_SetRichPresence("status", "Exploring level 1")
      echo "Published: ", published
      if published != 0:
        PumpFor(5000)
        echo "Cleared: ", ISteamFriends_SetRichPresence("status", "")

main()
