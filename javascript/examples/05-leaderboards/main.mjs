import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
const lookup = Steam.Session.Leaderboards.Find("Quickest Win")
const board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
if (board === 0n) {
  console.log("Lookup failed:", Steam.Session.Error())
}
if (board !== 0n) {
  console.log("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
  if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
    const upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
    console.log("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
  }
}
