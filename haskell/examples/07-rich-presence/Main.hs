import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  player <- Steam.steam_Session_User_GetSteamID
  keys <- Steam.steam_Session_Friends_GetFriendRichPresenceKeyCount player
  putStrLn ("Active keys: " ++ show keys)
  result1 <- withCString "status" $ \arg1 -> Steam.steam_Session_Friends_GetFriendRichPresence player arg1 >>= text
  putStrLn ("Status: " ++ result1)
  when (apply == Just "1") $ do
    when (keys == 0) $ do
      published <- withCString "status" $ \arg0 -> withCString "Exploring level 1" $ \arg1 -> Steam.steam_Session_Friends_SetRichPresence arg0 arg1
      putStrLn ("Published: " ++ show published)
      when (published /= 0) $ do
        Steam.steam_Session_PumpFor 5000
        result2 <- withCString "status" $ \arg0 -> withCString "" $ \arg1 -> Steam.steam_Session_Friends_SetRichPresence arg0 arg1
        putStrLn ("Cleared: " ++ show result2)
