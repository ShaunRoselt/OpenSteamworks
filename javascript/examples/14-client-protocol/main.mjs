import { Steam } from '../../index.cjs'

using client = Steam.Protocol.Open()
console.log(JSON.stringify(await Steam.Protocol.Catalog('PublishedFile')))
console.log(JSON.stringify(await Steam.Protocol.Describe('PublishedFile.Vote')))
console.log(JSON.stringify(await Steam.Protocol.Catalog('GameServerClient')))
if (process.env.OPENSTEAMWORKS_PROTOCOL_LIVE === '1') {
  console.log(JSON.stringify(await Steam.Protocol.Connect('anonymous')))
  console.log(JSON.stringify(await Steam.Protocol.App(480)))
}
