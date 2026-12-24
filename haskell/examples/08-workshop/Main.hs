import Control.Monad (when)
import Steam

main :: IO ()
main = withSteam $ do
  count <- c_ISteamUGC_GetNumSubscribedItems 0
  putStrLn ("Subscriptions: " ++ show count)
  when (count > 0) $ do
    item <- c_FirstSubscribedItem
    when (item /= 0) $ do
      putStrLn ("Published file ID: " ++ show item)
      result1 <- c_ISteamUGC_GetItemState item
      putStrLn ("State flags: " ++ show result1)
