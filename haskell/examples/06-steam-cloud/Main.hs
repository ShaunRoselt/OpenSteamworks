import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam

main :: IO ()
main = withSteam $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  result1 <- c_ISteamRemoteStorage_IsCloudEnabledForAccount
  putStrLn ("Enabled for account: " ++ show result1)
  result2 <- c_ISteamRemoteStorage_IsCloudEnabledForApp
  putStrLn ("Enabled for game: " ++ show result2)
  result3 <- c_ISteamRemoteStorage_GetFileCount
  putStrLn ("Files: " ++ show result3)
  when (apply == Just "1") $ do
    result4 <- withCString "opensteamworks-lesson.txt" $ \arg0 -> withCString "level=3" $ \arg1 -> c_CloudWriteNewText arg0 arg1
    putStrLn ("New save created: " ++ show result4)
  exists <- withCString "opensteamworks-lesson.txt" $ \arg0 -> c_ISteamRemoteStorage_FileExists arg0
  putStrLn ("Example save exists: " ++ show exists)
  when (exists /= 0) $ do
    result5 <- withCString "opensteamworks-lesson.txt" $ \arg0 -> c_CloudReadText arg0 >>= text
    putStrLn ("Save: " ++ result5)
