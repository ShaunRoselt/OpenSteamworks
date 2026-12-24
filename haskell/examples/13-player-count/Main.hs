import Steam

main :: IO ()
main = withSteam $ do
  requestId <- c_ISteamUserStats_GetNumberOfCurrentPlayers
  result1 <- c_WaitForPlayerCount requestId 10000
  putStrLn ("Current players: " ++ show result1)
