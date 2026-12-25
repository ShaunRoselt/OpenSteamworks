import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_Version >>= print
