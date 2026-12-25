import Control.Monad (when)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  count <- Steam.steam_Session_Friends_GetFriendCount 4
  putStrLn ("Friends: " ++ show count)
  when (count > 0) $ do
    friendId <- Steam.steam_Session_Friends_GetFriendByIndex 0 4
    result1 <- Steam.steam_Session_Friends_GetFriendPersonaName friendId >>= text
    putStrLn ("First friend: " ++ result1)
