import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  echo "Battery: ", Steam.Session.Utils.GetCurrentBatteryPower()
  echo "Big Picture: ", Steam.Session.Utils.IsSteamInBigPictureMode()

main()
