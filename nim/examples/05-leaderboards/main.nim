import std/os
import oswNative

proc main() =
  if Init() != 0: raise newException(IOError, $Error())
  defer: Shutdown()
  let lookup = ISteamUserStats_FindLeaderboard("Quickest Win")
  let board = WaitForLeaderboard(lookup, 10000)
  if board == 0:
    echo "Lookup failed: ", oswNative.Error()
  if board != 0:
    echo "Entries: ", ISteamUserStats_GetLeaderboardEntryCount(board)
    if getEnv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
      let upload = UploadBestScore(board, 1200)
      echo "Global rank: ", WaitForLeaderboardRank(upload, 10000)

main()
