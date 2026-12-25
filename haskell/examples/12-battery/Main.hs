import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  result1 <- Steam.steam_Session_Utils_GetCurrentBatteryPower
  putStrLn ("Battery: " ++ show result1)
  result2 <- Steam.steam_Session_Utils_IsSteamInBigPictureMode
  putStrLn ("Big Picture: " ++ show result2)
