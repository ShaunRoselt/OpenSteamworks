import Control.Monad (when)
import Foreign.C.String (withCString)
import System.Environment (lookupEnv)
import Steam

main :: IO ()
main = withSteam $ do
  apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"
  result1 <- c_ISteamUserStats_GetNumAchievements
  putStrLn ("Achievements: " ++ show result1)
  state <- withCString "ACH_WIN_ONE_GAME" $ \arg0 -> c_AchievementState arg0
  putStrLn ("State of ACH_WIN_ONE_GAME: " ++ show state)
  when (apply == Just "1") $ do
    when (state == 0) $ do
      unlocked <- withCString "ACH_WIN_ONE_GAME" $ \arg0 -> c_ISteamUserStats_SetAchievement arg0
      putStrLn ("Unlock accepted: " ++ show unlocked)
      when (unlocked /= 0) $ do
        submitted <- c_ISteamUserStats_StoreStats
        putStrLn ("Store requested: " ++ show submitted)
        when (submitted /= 0) $ do
          result2 <- c_WaitForStatsStored 10000
          putStrLn ("Store confirmed: " ++ show result2)
