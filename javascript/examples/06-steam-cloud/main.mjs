import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
console.log("Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
console.log("Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
console.log("Files:", Steam.Session.Cloud.GetFileCount())
if (process.env.OPENSTEAMWORKS_EXAMPLE_APPLY === "1") {
  console.log("New save created:", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
}
const exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
console.log("Example save exists:", exists)
if (exists !== 0) {
  console.log("Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
}
