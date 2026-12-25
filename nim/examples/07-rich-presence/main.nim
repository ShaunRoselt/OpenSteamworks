import std/os
import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  let player = Steam.Session.User.GetSteamID()
  let keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
  echo "Active keys: ", keys
  echo "Status: ", Steam.Session.Friends.GetFriendRichPresence(player, "status")
  if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
    if keys == 0:
      let published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
      echo "Published: ", published
      if published != 0:
        Steam.Session.PumpFor(5000)
        echo "Cleared: ", Steam.Session.Friends.SetRichPresence("status", "")

main()
