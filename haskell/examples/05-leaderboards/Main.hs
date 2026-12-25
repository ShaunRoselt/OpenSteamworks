import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  lookup <- withCString "Quickest Win" $ \arg0 -> Steam.steam_Session_Leaderboards_Find arg0
  board <- Steam.steam_Session_Leaderboards_WaitForHandle lookup 10000
  when (board == 0) $ do
    result1 <- Steam.steam_Session_Error >>= text
    putStrLn ("Lookup failed: " ++ result1)
  when (board /= 0) $ do
    result2 <- Steam.steam_Session_Leaderboards_GetEntryCount board
    putStrLn ("Entries: " ++ show result2)
    when (apply == Just "1") $ do
      upload <- Steam.steam_Session_Leaderboards_UploadBestScore board 1200
      result3 <- Steam.steam_Session_Leaderboards_WaitForRank upload 10000
      putStrLn ("Global rank: " ++ show result3)
