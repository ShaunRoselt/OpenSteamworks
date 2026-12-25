import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  result1 <- Steam.steam_Session_Cloud_IsCloudEnabledForAccount
  putStrLn ("Enabled for account: " ++ show result1)
  result2 <- Steam.steam_Session_Cloud_IsCloudEnabledForApp
  putStrLn ("Enabled for game: " ++ show result2)
  result3 <- Steam.steam_Session_Cloud_GetFileCount
  putStrLn ("Files: " ++ show result3)
  when (apply == Just "1") $ do
    result4 <- withCString "opensteamworks-lesson.txt" $ \arg0 -> withCString "level=3" $ \arg1 -> Steam.steam_Session_Cloud_WriteNewText arg0 arg1
    putStrLn ("New save created: " ++ show result4)
  exists <- withCString "opensteamworks-lesson.txt" $ \arg0 -> Steam.steam_Session_Cloud_FileExists arg0
  putStrLn ("Example save exists: " ++ show exists)
  when (exists /= 0) $ do
    result5 <- withCString "opensteamworks-lesson.txt" $ \arg0 -> Steam.steam_Session_Cloud_ReadText arg0 >>= text
    putStrLn ("Save: " ++ result5)
