module SteamProtocol (withClient, steam_Protocol_With, steam_Protocol_Request) where

import Control.Monad (when)
import Data.Maybe (fromMaybe)
import System.Environment (lookupEnv)
import System.IO
import System.Process

withClient :: ((String -> IO String) -> IO a) -> IO a
withClient action = do
  node <- fromMaybe "node" <$> lookupEnv "OPENSTEAMWORKS_NODE"
  worker <- fromMaybe "protocol/worker.mjs" <$> lookupEnv "OPENSTEAMWORKS_PROTOCOL_WORKER"
  let command = (proc node ["--",worker]) { std_in = CreatePipe, std_out = CreatePipe }
  withCreateProcess command $ \(Just input) (Just output) _ process -> do
    mapM_ (`hSetEncoding` utf8) [input,output]
    let request json = do
          when (any (`elem` "\r\n") json) $ fail "Use compact JSON"
          hPutStrLn input json
          hFlush input
          hGetLine output
    result <- action request
    hClose input
    _ <- waitForProcess process
    pure result

steam_Protocol_With = withClient
steam_Protocol_Request client json = client json
