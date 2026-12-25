// Compile-only interface checks. Nothing runs against a Steam account.
import { Steam } from './index.ts'

async function checkSteam() {
  using session = Steam.Session.Init(480)
  const id: bigint = Steam.Session.User.GetSteamID()
  const name: string | null = Steam.Session.Friends.GetPersonaName()
  const count: number = Steam.Session.Friends.GetFriendCount()
  const time: string = (await Steam.Web.Utils.GetServerInfo()).servertimestring
  const account = Steam.Protocol.Account('home')
  const frame = await account.Player.GetAvatarFrame({ steamid: String(id), language: 'english' })
  if (frame.ok) console.log(name, count, time, frame.result.avatar_frame?.name)
  const catalog = await Steam.Protocol.Request({ method: 'Steam.Protocol.Catalog' })
  if (catalog.ok) console.log(catalog.result.operations)
  // @ts-expect-error Deletion requires explicit confirmation.
  await account.PublishedFile.Delete({ publishedfileid: '4' })
  // @ts-expect-error Steam IDs cannot be passed as JavaScript numbers.
  await account.Player.GetAvatarFrame({ steamid: 123 })
}
