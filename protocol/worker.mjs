import { once } from 'node:events'
import { createProtocol } from './index.mjs'

// One private, ordered request stream per owner. Never listen on a network port.
const client = createProtocol()
const invalid = { ok: false, error: { code: 'invalid', message: 'Expected one JSON object of up to 64 KiB' } }
const large = { ok: false, error: { code: 'size', message: 'Response too large. Use a smaller page.' } }
async function respond(line) {
  let result = invalid
  if (line !== null) {
    let request
    try {
      request = JSON.parse(line)
    } catch {}
    if (request) result = await client.request(request)
  }
  let encoded = JSON.stringify(result)
  if (Buffer.byteLength(encoded) > 8 * 1024 * 1024) encoded = JSON.stringify(large)
  if (!process.stdout.write(encoded + '\n')) await once(process.stdout, 'drain')
}

let ending = false
function shutdown() {
  if (ending) return
  ending = true
  client.close()
  // Give Steam a chance to flush logoff, even when the parent exits during a login.
  setTimeout(() => process.exit(0), 1000).unref()
}
process.on('SIGTERM', () => {
  process.stdin.destroy()
  shutdown()
})
process.stdout.on('error', () => {
  process.stdin.destroy()
  shutdown()
})
let pending = Buffer.alloc(0),
  skip = false
try {
  for await (const bytes of process.stdin) {
    let start = 0
    while (start < bytes.length) {
      const end = bytes.indexOf(10, start)
      const part = bytes.subarray(start, end < 0 ? bytes.length : end)
      if (pending.length + part.length > 65536) skip = true
      if (!skip) pending = Buffer.concat([pending, part])
      if (end < 0) break
      await respond(skip ? null : pending.toString('utf8'))
      pending = Buffer.alloc(0)
      skip = false
      start = end + 1
    }
  }
} finally {
  shutdown()
}
