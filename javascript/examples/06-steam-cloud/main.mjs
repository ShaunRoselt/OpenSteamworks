import { init } from '../../index.cjs'

using session = init({ interval: 0 })
console.log("Enabled for account:", session.raw.ISteamRemoteStorage_IsCloudEnabledForAccount())
console.log("Enabled for game:", session.raw.ISteamRemoteStorage_IsCloudEnabledForApp())
console.log("Files:", session.raw.ISteamRemoteStorage_GetFileCount())
if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
  console.log("New save created:", session.raw.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
}
const exists = session.raw.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
console.log("Example save exists:", exists)
if (exists !== 0) {
  console.log("Save:", session.raw.CloudReadText("opensteamworks-lesson.txt"))
}
