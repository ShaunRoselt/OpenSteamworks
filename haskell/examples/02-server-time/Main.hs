import Control.Exception (bracket)
import Control.Monad (when)
import Foreign (nullPtr, castPtr)
import Foreign.C.String (withCString, peekCStringLen)
import Steam
import qualified SteamAPI as Steam

main :: IO ()
main = withCString "" $ \key ->
  bracket (Steam.steam_Web_Create 0 key) Steam.steam_Web_Free $ \request -> do
    when (request == nullPtr) (fail "Request failed")
    status <- Steam.steam_Web_Utils_GetServerInfo request
    when (status /= 200) (Steam.steam_Web_Error request >>= text >>= fail)
    bytes <- Steam.steam_Web_Data request
    size <- Steam.steam_Web_Size request
    peekCStringLen (castPtr bytes, fromIntegral size) >>= putStrLn
