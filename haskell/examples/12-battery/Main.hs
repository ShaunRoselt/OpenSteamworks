import Steam

main :: IO ()
main = withSteam $ do
  result1 <- c_ISteamUtils_GetCurrentBatteryPower
  putStrLn ("Battery: " ++ show result1)
  result2 <- c_ISteamUtils_IsSteamInBigPictureMode
  putStrLn ("Big Picture: " ++ show result2)
