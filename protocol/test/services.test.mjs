import assert from 'node:assert/strict'
import test from 'node:test'
import pb from 'protobufjs'
import EMsg from 'steam-user/enums/EMsg.js'
import schema from 'steam-user/protobufs/generated/_load.js'
import contract from '../contract.json' with { type: 'json' }
import { createProtocol, methods, notifications } from '../index.mjs'
import { callService, watch, describe, encodeRequest, serviceMethods } from '../services.mjs'
import { provider } from '../steam.mjs'

const root = pb.Root.fromJSON(contract.descriptor).resolveAll()
const { operations, events, counts } = contract
const name64 = '76561198000000001'
function sample(type, depth = 0) {
  const data = {}
  for (const f of type.fieldsArray) {
    let value
    if (f.resolvedType?.values) value = Object.values(f.resolvedType.values)[0]
    else if (f.resolvedType) {
      if (depth > 1) continue
      value = sample(f.resolvedType, depth + 1)
    } else if (f.type.endsWith('64')) value = name64
    else if (f.type === 'string') value = 'Zoë'
    else if (f.type === 'bytes') value = 'AP8='
    else if (f.type === 'bool') value = true
    else value = 1
    data[f.name] = f.repeated ? [value] : value
  }
  return data
}
function wireExample(name) {
  const type = root.lookupType(name)
  const data = sample(type)
  return type.encode(type.fromObject(data)).finish()
}

test('contract coverage, service filtering and field discovery work offline', async () => {
  using c = createProtocol()
  assert.equal(counts.declared, counts.requests + counts.notifications + counts.excluded)
  assert.equal(counts.declared, 669)
  assert.equal(
    serviceMethods.length + notifications.length,
    counts.requests + counts.notifications + counts.legacy + counts.compatibility,
  )
  assert.equal(new Set(methods).size, methods.length)
  const catalog = await c.request({ method: 'catalog', service: 'PublishedFile' })
  assert.ok(catalog.result.operations.includes('PublishedFile.Subscribe'))
  assert.ok(catalog.result.operations.every((n) => n.startsWith('PublishedFile.')))
  const detail = (await c.request({ method: 'describe', operation: 'Player.GetAvatarFrame' })).result
  assert.equal(detail.types[detail.input].fields[0].type, 'fixed64')
  assert.equal(describe('Cloud.Delete').confirm, true)
  assert.equal((await c.request({ method: 'describe', operation: 'unknown' })).error.code, 'invalid')
  for (const name of serviceMethods) assert.ok(describe(name).input)
  for (const name of notifications) assert.equal(describe(name, true).kind, 'event')
})

// Use the actual connection provider's outgoing encoder with an in-memory
// destination. There is no logon, socket or account here.
test('every registered operation sends the expected message and decodes its reply', async () => {
  const client = provider.client()
  client.steamID = { getSteamID64: () => name64 }
  let callback
  client._jobs = {
    add: (_, fn) => {
      callback = fn
    },
  }
  let packet
  client._connection = {
    send: (buffer) => {
      packet = buffer
    },
  }
  for (const [name, row] of Object.entries(operations)) {
    callback = undefined
    packet = undefined
    const type = root.lookupType(row.input)
    const params = sample(type)
    const request = callService(client, name, params, true)
    assert.ok(packet?.length, name)
    const headerSize = packet.readUInt32LE(4)
    const header = schema.CMsgProtoBufHeader.decode(packet.subarray(8, 8 + headerSize))
    assert.equal(packet.readUInt32LE(0) & 0x7fffffff, row.number ?? EMsg.ServiceMethodCallFromClient, name)
    if (!row.number) assert.equal(header.target_job_name, name + '#1')
    const bytes = packet.subarray(8 + headerSize)
    const expected = type.encode(type.fromObject(params)).finish()
    assert.deepEqual(type.decode(bytes), type.decode(expected), name)
    if (row.output) {
      assert.equal(typeof callback, 'function', name)
      const reply = wireExample(row.output)
      callback(reply, {
        msg: row.responseNumber ?? EMsg.ServiceMethodResponse,
        proto: { target_job_name: name + '#1', eresult: 1 },
      })
      const response = await request
      const codec = root.lookupType(row.output)
      assert.deepEqual(
        response,
        codec.toObject(codec.decode(reply), {
          bytes: String,
          longs: String,
          arrays: true,
          objects: true,
          json: true,
        }),
        name,
      )
      assert.doesNotThrow(() => JSON.stringify(response))
    } else {
      assert.equal(callback, undefined, name)
      assert.deepEqual(await request, { sent: true })
    }
  }
})

test('events have per-account subscriptions, preserve existing handlers and detach on close', () => {
  let existing = 0
  const original = { hasHandler: () => true, emit: () => existing++ }
  const client = { _handlerManager: original }
  const second = { _handlerManager: original }
  const seen = []
  const selected = new Set(notifications)
  const stop = watch(client, selected, (type, data) => seen.push({ type, ...data }))
  assert.equal(second._handlerManager, original)
  for (const [name, row] of Object.entries(events)) {
    const wire = row.number ?? name + '#1'
    assert.ok(client._handlerManager.hasHandler(wire))
    client._handlerManager.emit(client, wire, wireExample(row.input))
    assert.equal(seen.at(-1).name, name)
    assert.equal(seen.at(-1).type, 'notification', name)
  }
  assert.equal(existing, notifications.length)
  selected.clear()
  client._handlerManager.emit(client, 'PlayerClient.NotifyLastPlayedTimes#1', {})
  assert.equal(seen.length, notifications.length)
  assert.equal(existing, notifications.length + 1)
  stop()
  assert.equal(client._handlerManager, original)
})

test('rejects invalid types, unknown operations and unconfirmed destructive calls before sending', () => {
  for (const params of [
    { steamid: 1 },
    { steamid: '18446744073709551616' },
    { steamid: '-2' },
    { steamid: 'abc' },
    { not_a_field: true },
    JSON.parse('{"__proto__":1}'),
  ])
    assert.throws(() => encodeRequest('Player.GetAvatarFrame', params), { code: 'invalid' })
  assert.doesNotThrow(() => encodeRequest('Player.GetAvatarFrame', { steamid: '18446744073709551615' }))
  assert.throws(() => encodeRequest('Client.LBSSetScore', { details: 'invalid' }), { code: 'invalid' })
  assert.throws(() => encodeRequest('Client.LBSSetScore', { score: 2147483648 }), { code: 'invalid' })
  assert.throws(() => encodeRequest('PublishedFile.Vote', { vote_up: 'true' }), { code: 'invalid' })
  assert.throws(() => encodeRequest('Community.GetApps', { appids: [2147483648] }), { code: 'invalid' })
  assert.throws(() => encodeRequest('Unknown.Method', {}), { code: 'invalid' })
  for (const [name, row] of Object.entries(operations)) {
    if (row.confirmation) assert.throws(() => callService({}, name, {}), { code: 'confirmation' })
  }
})

test('predecoded replies, uncorrelated replies, Steam denials and malformed payloads', async () => {
  const name = 'Player.GetAvatarFrame'
  const ask = (body, proto) =>
    callService(
      {
        _send(h, b, reply) {
          reply(body, { msg: EMsg.ServiceMethodResponse, proto })
        },
      },
      name,
      {},
    )
  const proto = { target_job_name: name + '#1', eresult: 1 }
  assert.deepEqual(await ask({}, proto), {})
  await assert.rejects(ask({}, {}), { code: 'response' })
  await assert.rejects(ask({}, { ...proto, eresult: 15 }), { eresult: 15 })
  await assert.rejects(ask(Buffer.from([0xff]), proto))
})
