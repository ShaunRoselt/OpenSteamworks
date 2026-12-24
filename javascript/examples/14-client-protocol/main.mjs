import { createProtocol } from '../../protocol/index.mjs'

using client = createProtocol()
console.log(JSON.stringify(await client.request({ method: 'info' })))
if (process.env.OPENSTEAMWORKS_PROTOCOL_LIVE === '1') {
  console.log(JSON.stringify(await client.request({ method: 'connect', mode: 'anonymous' })))
  console.log(JSON.stringify(await client.request({ method: 'app', appId: 480 })))
}
