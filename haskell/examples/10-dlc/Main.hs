import Control.Monad (when)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  count <- Steam.steam_Session_Apps_GetDLCCount
  putStrLn ("DLC entries: " ++ show count)
  when (count > 0) $ do
    appId <- Steam.steam_Session_Apps_GetDLCAppID 0
    when (appId /= 0) $ do
      putStrLn ("First DLC App ID: " ++ show appId)
      result1 <- Steam.steam_Session_Apps_IsDLCInstalled appId
      putStrLn ("Installed: " ++ show result1)
