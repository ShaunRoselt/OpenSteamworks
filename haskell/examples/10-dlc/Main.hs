import Control.Monad (when)
import Steam

main :: IO ()
main = withSteam $ do
  count <- c_ISteamApps_GetDLCCount
  putStrLn ("DLC entries: " ++ show count)
  when (count > 0) $ do
    appId <- c_DlcAppIdAt 0
    when (appId /= 0) $ do
      putStrLn ("First DLC App ID: " ++ show appId)
      result1 <- c_ISteamApps_BIsDlcInstalled appId
      putStrLn ("Installed: " ++ show result1)
