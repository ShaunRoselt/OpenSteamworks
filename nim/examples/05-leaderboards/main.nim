import std/os
import steam_api

proc main() =
  if Steam.Session.Init() != 0: raise newException(IOError, $Steam.Session.Error())
  defer: Steam.Session.Shutdown()
  let lookup = Steam.Session.Leaderboards.Find("Quickest Win")
  let board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
  if board == 0:
    echo "Lookup failed: ", Steam.Session.Error()
  if board != 0:
    echo "Entries: ", Steam.Session.Leaderboards.GetEntryCount(board)
    if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
      let upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
      echo "Global rank: ", Steam.Session.Leaderboards.WaitForRank(upload, 10000)

main()
