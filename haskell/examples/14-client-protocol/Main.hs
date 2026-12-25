import Control.Monad (when)
import SteamProtocol
import System.Environment (lookupEnv)

main :: IO ()
main = withClient $ \request -> do
  request "{\"method\":\"catalog\",\"service\":\"PublishedFile\"}" >>= putStrLn
  request "{\"method\":\"describe\",\"operation\":\"PublishedFile.Vote\"}" >>= putStrLn
  request "{\"method\":\"catalog\",\"service\":\"GameServerClient\"}" >>= putStrLn
  live <- lookupEnv "OPENSTEAMWORKS_PROTOCOL_LIVE"
  when (live == Just "1") $ do
    request "{\"method\":\"connect\",\"mode\":\"anonymous\"}" >>= putStrLn
    request "{\"method\":\"app\",\"appId\":480}" >>= putStrLn
