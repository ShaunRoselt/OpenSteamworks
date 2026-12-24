import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam

main :: IO ()
main = withSteam $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  lookup <- withCString "Quickest Win" $ \arg0 -> c_ISteamUserStats_FindLeaderboard arg0
  board <- c_WaitForLeaderboard lookup 10000
  when (board == 0) $ do
    result1 <- c_Error >>= text
    putStrLn ("Lookup failed: " ++ result1)
  when (board /= 0) $ do
    result2 <- c_ISteamUserStats_GetLeaderboardEntryCount board
    putStrLn ("Entries: " ++ show result2)
    when (apply == Just "1") $ do
      upload <- c_UploadBestScore board 1200
      result3 <- c_WaitForLeaderboardRank upload 10000
      putStrLn ("Global rank: " ++ show result3)
