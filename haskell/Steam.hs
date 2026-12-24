module Steam (withSteam, text, module SteamNative, module SteamWeb) where

import Control.Exception (bracket_)
import Control.Monad (unless)
import Foreign (nullPtr)
import Foreign.C.String (CString, peekCString)
import SteamNative
import SteamWeb

text :: CString -> IO String
text p = if p == nullPtr then pure "" else peekCString p

withSteam :: IO a -> IO a
withSteam = bracket_ start c_Shutdown
  where
    start = do
      status <- c_Init
      unless (status == 0) (c_Error >>= text >>= fail)
