import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  result1 <- Steam.steam_Session_Apps_GetCurrentGameLanguage >>= text
  putStrLn ("Game language: " ++ result1)
  result2 <- Steam.steam_Session_Utils_GetSteamUILanguage >>= text
  putStrLn ("Steam language: " ++ result2)
