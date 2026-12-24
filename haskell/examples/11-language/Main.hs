import Steam

main :: IO ()
main = withSteam $ do
  result1 <- c_ISteamApps_GetCurrentGameLanguage >>= text
  putStrLn ("Game language: " ++ result1)
  result2 <- c_ISteamUtils_GetSteamUILanguage >>= text
  putStrLn ("Steam language: " ++ result2)
