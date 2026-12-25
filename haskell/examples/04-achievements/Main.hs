import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  result1 <- Steam.steam_Session_Achievements_GetCount
  putStrLn ("Achievements: " ++ show result1)
  state <- withCString "ACH_WIN_ONE_GAME" $ \arg0 -> Steam.steam_Session_Achievements_GetState arg0
  putStrLn ("State of ACH_WIN_ONE_GAME: " ++ show state)
  when (apply == Just "1") $ do
    when (state == 0) $ do
      unlocked <- withCString "ACH_WIN_ONE_GAME" $ \arg0 -> Steam.steam_Session_Achievements_Unlock arg0
      putStrLn ("Unlock accepted: " ++ show unlocked)
      when (unlocked /= 0) $ do
        submitted <- Steam.steam_Session_Stats_StoreStats
        putStrLn ("Store requested: " ++ show submitted)
        when (submitted /= 0) $ do
          result2 <- Steam.steam_Session_Stats_WaitForStored 10000
          putStrLn ("Store confirmed: " ++ show result2)
