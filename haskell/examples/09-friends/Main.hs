import Control.Monad (when)
import Steam

main :: IO ()
main = withSteam $ do
  count <- c_ISteamFriends_GetFriendCount 4
  putStrLn ("Friends: " ++ show count)
  when (count > 0) $ do
    friendId <- c_ISteamFriends_GetFriendByIndex 0 4
    result1 <- c_ISteamFriends_GetFriendPersonaName friendId >>= text
    putStrLn ("First friend: " ++ result1)
