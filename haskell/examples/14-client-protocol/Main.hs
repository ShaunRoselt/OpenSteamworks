import Control.Monad (when)
import qualified SteamProtocol as Steam
import System.Environment (lookupEnv)

main :: IO ()
main = Steam.steam_Protocol_With $ \request -> do
  Steam.steam_Protocol_Request request "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"PublishedFile\"}" >>= putStrLn
  Steam.steam_Protocol_Request request "{\"method\":\"Steam.Protocol.Describe\",\"operation\":\"PublishedFile.Vote\"}" >>= putStrLn
  Steam.steam_Protocol_Request request "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"GameServerClient\"}" >>= putStrLn
  live <- lookupEnv "OPENSTEAMWORKS_PROTOCOL_LIVE"
  when (live == Just "1") $ do
    Steam.steam_Protocol_Request request "{\"method\":\"Steam.Protocol.Connect\",\"mode\":\"anonymous\"}" >>= putStrLn
    Steam.steam_Protocol_Request request "{\"method\":\"Steam.Protocol.App\",\"appId\":480}" >>= putStrLn
