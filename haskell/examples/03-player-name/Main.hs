import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = Steam.steam_Session_With $ do
  result1 <- Steam.steam_Session_Friends_GetPersonaName >>= text
  putStrLn ("Player: " ++ result1)
