import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  requestId <- Steam.steam_Session_Stats_GetCurrentPlayers
  result1 <- Steam.steam_Session_Stats_WaitForPlayerCount requestId 10000
  putStrLn ("Current players: " ++ show result1)
