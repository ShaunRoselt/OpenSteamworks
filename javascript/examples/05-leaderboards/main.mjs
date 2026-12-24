import { init } from '../../index.cjs'

using session = init({ interval: 0 })
const lookup = session.raw.ISteamUserStats_FindLeaderboard("Quickest Win")
const board = session.raw.WaitForLeaderboard(lookup, 10000)
if (board === 0n) {
  console.log("Lookup failed:", session.raw.Error())
}
if (board !== 0n) {
  console.log("Entries:", session.raw.ISteamUserStats_GetLeaderboardEntryCount(board))
  if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
    const upload = session.raw.UploadBestScore(board, 1200)
    console.log("Global rank:", session.raw.WaitForLeaderboardRank(upload, 10000))
  }
}
