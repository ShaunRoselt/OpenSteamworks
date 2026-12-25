import Control.Monad (when)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  count <- Steam.steam_Session_Workshop_GetNumSubscribedItems 0
  putStrLn ("Subscriptions: " ++ show count)
  when (count > 0) $ do
    item <- Steam.steam_Session_Workshop_FirstSubscribedItem
    when (item /= 0) $ do
      putStrLn ("Published file ID: " ++ show item)
      result1 <- Steam.steam_Session_Workshop_GetItemState item
      putStrLn ("State flags: " ++ show result1)
