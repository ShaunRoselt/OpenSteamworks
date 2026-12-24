import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  echo "Battery: ", ISteamUtils_GetCurrentBatteryPower()
  echo "Big Picture: ", ISteamUtils_IsSteamInBigPictureMode()

main()
