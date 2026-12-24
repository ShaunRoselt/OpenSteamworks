import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam

main :: IO ()
main = withSteam $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  player <- c_ISteamUser_GetSteamID
  keys <- c_ISteamFriends_GetFriendRichPresenceKeyCount player
  putStrLn ("Active keys: " ++ show keys)
  result1 <- withCString "status" $ \arg1 -> c_ISteamFriends_GetFriendRichPresence player arg1 >>= text
  putStrLn ("Status: " ++ result1)
  when (apply == Just "1") $ do
    when (keys == 0) $ do
      published <- withCString "status" $ \arg0 -> withCString "Exploring level 1" $ \arg1 -> c_ISteamFriends_SetRichPresence arg0 arg1
      putStrLn ("Published: " ++ show published)
      when (published /= 0) $ do
        c_PumpFor 5000
        result2 <- withCString "status" $ \arg0 -> withCString "" $ \arg1 -> c_ISteamFriends_SetRichPresence arg0 arg1
        putStrLn ("Cleared: " ++ show result2)
