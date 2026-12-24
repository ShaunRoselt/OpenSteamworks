import Steam

main :: IO ()
main = withSteam $ do
  result1 <- c_ISteamFriends_GetPersonaName >>= text
  putStrLn ("Player: " ++ result1)
