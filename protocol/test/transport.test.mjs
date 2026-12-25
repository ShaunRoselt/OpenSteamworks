import test from 'node:test'
import assert from 'node:assert/strict'
import { spawnSync } from 'node:child_process'
import { once } from 'node:events'
import { fileURLToPath } from 'node:url'
import { demoServer } from '../browser/server.mjs'
import { createBrowserProtocol } from '../browser/client.mjs'
import { methods } from '../index.mjs'

test('private worker supports multiple requests, recovers from oversized input and stops at EOF', () => {
  const input = ['bad', 'a'.repeat(65537), '{"method":"accounts"}', '{"method":"info"}', ''].join('\r\n')
  const child = spawnSync(process.execPath, [fileURLToPath(new URL('../worker.mjs', import.meta.url))], {
    input,
    encoding: 'utf8',
    timeout: 10000,
  })
  assert.equal(child.status, 0, child.stderr)
  const lines = child.stdout
    .trimEnd()
    .split('\n')
    .map((line) => JSON.parse(line))
  assert.equal(lines.length, 4)
  assert.deepEqual(
    lines.map((line) => line.ok),
    [false, false, true, true],
  )
  assert.deepEqual(lines[2].result, [])
  assert.deepEqual(lines[3].result.methods, methods)
})

test('browser demo restricts origin, content type, size and operation before creating a connection', async (t) => {
  const commands = []
  const server = demoServer({
    async request(input) {
      commands.push(input)
      return { ok: true, result: { name: 'Spacewar' } }
    },
    close() {},
  })
  server.listen(0, '127.0.0.1')
  await once(server, 'listening')
  t.after(() => server.close())
  const origin = 'http://127.0.0.1:' + server.address().port
  const page = await fetch(origin)
  assert.match(await page.text(), /Get game details/)
  const app = { method: 'app', appId: 480 }
  const post = (input, overrides = {}) =>
    fetch(origin + '/protocol', {
      method: 'POST',
      headers: { origin, 'content-type': 'application/json', ...overrides },
      body: JSON.stringify(input),
    })
  assert.equal((await post(app, { origin: 'https://example.org' })).status, 403)
  assert.equal((await post(app, { 'content-type': 'text/plain' })).status, 403)
  assert.equal((await post({ method: 'connect', mode: 'qr' })).status, 403)
  assert.equal((await post({ ...app, account: 'alice' })).status, 403)
  assert.equal((await post('x'.repeat(1025))).status, 413)
  assert.deepEqual(commands, [])
  assert.equal((await (await post(app)).json()).result.name, 'Spacewar')
  assert.deepEqual(commands, [{ method: 'connect', mode: 'anonymous' }, app, { method: 'disconnect' }])
})

test('browser adapter only uses a same-origin application endpoint', async (t) => {
  globalThis.location = new URL('https://game.example/')
  t.after(() => {
    delete globalThis.location
  })
  assert.throws(() => createBrowserProtocol('//elsewhere.example/'), /same-origin/)
  t.mock.method(globalThis, 'fetch', async (url, opts) => {
    assert.equal(url.href, 'https://game.example/protocol')
    assert.equal(opts.redirect, 'error')
    assert.equal(opts.mode, 'same-origin')
    assert.equal(JSON.parse(opts.body).method, 'info')
    return Response.json({ ok: true, result: { protocol: 1 } })
  })
  assert.equal((await createBrowserProtocol().request({ method: 'info' })).result.protocol, 1)
})

test('the browser can inspect incoming requests and restrictions without dispatching actions', async (t) => {
  const server = demoServer()
  server.listen(0, '127.0.0.1')
  await once(server, 'listening')
  t.after(() => server.close())
  const origin = 'http://127.0.0.1:' + server.address().port
  const post = (input) =>
    fetch(origin + '/protocol', {
      method: 'POST',
      headers: { origin, 'content-type': 'application/json' },
      body: JSON.stringify(input),
    })
  const operation = 'GameServerClient.QueryServerData'
  const catalog = await (await post({ method: 'Steam.Protocol.Catalog', service: 'GameServerClient' })).json()
  assert.deepEqual(catalog.result.incomingRequests, [operation])
  const description = await (await post({ method: 'Steam.Protocol.Describe', operation, event: true })).json()
  assert.equal(description.result.kind, 'incoming')
  const denied = await (await post({ method: 'describe', operation: 'Offline.GetOfflineLogonTicket' })).json()
  assert.equal(denied.result.kind, 'restricted')
  for (const input of [
    { method: 'Authentication.BeginAuthSessionViaQR' },
    { method: 'Steam.Protocol.Connect', mode: 'qr' },
    { method: 'Steam.Protocol.App', appId: 481 },
    { method: 'catalog', account: 'other' },
    { method: 'describe', operation, event: true, params: {} },
    { method: 'reply', operation, params: {} },
    { method: 'Store.RegisterCDKey', confirm: true },
  ])
    assert.equal((await post(input)).status, 403)
})
