import Control.Exception (bracket)
import Control.Monad (when)
import Foreign (nullPtr, castPtr)
import Foreign.C.String (withCString, peekCStringLen)
import Steam

main :: IO ()
main = withCString "" $ \key ->
  bracket (c_WebCreate 0 key) c_WebFree $ \request -> do
    when (request == nullPtr) (fail "Request failed")
    status <- withCString c_ISteamWebAPIUtil_GetServerInfo_v1 (c_WebSend request)
    when (status /= 200) (c_WebError request >>= text >>= fail)
    bytes <- c_WebData request
    size <- c_WebSize request
    peekCStringLen (castPtr bytes, fromIntegral size) >>= putStrLn
