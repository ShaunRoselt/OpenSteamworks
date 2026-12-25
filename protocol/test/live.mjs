import assert from 'node:assert/strict'
import { createProtocol } from '../index.mjs'

using client = createProtocol()
const connected = await client.request({ method: 'connect', mode: 'anonymous' })
assert.equal(connected.ok, true, connected.error?.message)
const app = await client.request({ method: 'app', appId: 480 })
assert.equal(app.ok, true, app.error?.message)
assert.equal(app.result.name, 'Spacewar')
console.log(app.result)
const details = await client.request({ method: 'appDetails', appId: 480 })
assert.equal(details.result?.name, app.result.name)
const changes = await client.request({ method: 'productChanges' })
assert.ok(changes.result?.current > 0)
console.log('Product change number', changes.result.current)
assert.equal((await client.request({ method: 'disconnect' })).ok, true)

if (process.argv.includes('--qr')) {
  const approval = await client.request({ method: 'Authentication.BeginAuthSessionViaQR' })
  assert.equal(approval.ok, true, approval.error?.message)
  assert.equal(approval.result.state, 'approval')
  const pending = await client.request({ method: 'Authentication.PollAuthSessionStatus' })
  assert.equal(pending.result?.state, 'approval')
  assert.ok(approval.result.qrImage?.startsWith('data:image/png;base64,'))
  assert.equal((await client.request({ method: 'disconnect' })).ok, true)
  assert.deepEqual((await client.request({ method: 'accounts' })).result, [])
  console.log('QR challenge received and cancelled without signing in.')
}
