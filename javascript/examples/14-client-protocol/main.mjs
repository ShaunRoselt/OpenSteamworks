import { createProtocol } from '../../index.cjs'

using client = createProtocol()
console.log(JSON.stringify(await client.request({ method: 'catalog', service: 'PublishedFile' })))
console.log(JSON.stringify(await client.request({ method: 'describe', operation: 'PublishedFile.Vote' })))
console.log(JSON.stringify(await client.request({ method: 'catalog', service: 'GameServerClient' })))
if (process.env.OPENSTEAMWORKS_PROTOCOL_LIVE === '1') {
  console.log(JSON.stringify(await client.request({ method: 'connect', mode: 'anonymous' })))
  console.log(JSON.stringify(await client.request({ method: 'app', appId: 480 })))
}
