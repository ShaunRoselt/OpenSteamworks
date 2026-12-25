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
  assert.equal(
    counts.declared,
    counts.requests + counts.notifications + counts.incomingRequests + counts.restricted + counts.managed,
  )
  assert.equal(counts.declared, 669)
  assert.equal(
    serviceMethods.length + notifications.length,
    counts.requests + counts.notifications + counts.incomingRequests + counts.legacy + counts.compatibility,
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
  for (const name of notifications)
    assert.equal(describe(name, true).kind, events[name].output ? 'incoming' : 'event')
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
      const reply =
        row.output === 'OpenSteamworksSessionCount'
          ? pb.Type.fromJSON('AccountSessions', contract.sessionCountWire)
              .encode({ client_ids: ['77'] })
              .finish()
          : wireExample(row.output)
      callback(reply, {
        msg: row.responseNumber ?? EMsg.ServiceMethodResponse,
        proto: { target_job_name: name + '#1', eresult: 1 },
      })
      const response = await request
      const codec = root.lookupType(row.output)
      assert.deepEqual(
        response,
        row.output === 'OpenSteamworksSessionCount'
          ? { count: 1 }
          : codec.toObject(codec.decode(reply), {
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
    client._handlerManager.emit(client, wire, wireExample(row.input), {
      msg: EMsg.ServiceMethod,
      proto: { target_job_name: wire },
      sourceJobID: '4294967298',
    })
    assert.equal(seen.at(-1).name, name)
    assert.equal(seen.at(-1).type, row.output ? 'incoming' : 'notification', name)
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

test('the pinned inventory separates managed, restricted and dispatchable declarations', async () => {
  using client = createProtocol()
  const { result } = await client.request({ method: 'catalog' })
  assert.deepEqual(result.incomingRequests, [
    'GameServerClient.QueryServerData',
    'SiteManagerClient.IncomingClient',
    'TestSteamClient.MessageToClient',
  ])
  assert.equal(result.managed.length, counts.managed)
  assert.equal(result.restricted.length, counts.restricted)
  const declared = [
    ...result.operations.filter((k) => operations[k].source === 'steam'),
    ...result.notifications.filter((k) => events[k].source === 'steam'),
    ...result.managed,
    ...result.restricted,
  ]
  assert.equal(declared.length, counts.declared)
  assert.equal(new Set(declared).size, counts.declared)
  for (const name of result.managed) {
    assert.equal(describe(name).kind, 'managed')
    assert.ok(methods.includes(name))
  }
  for (const name of result.restricted) {
    const meta = describe(name)
    assert.equal(meta.kind, 'restricted')
    assert.ok(meta.input && meta.reason)
    assert.deepEqual(meta.types, {})
    assert.ok(!methods.includes(name))
    assert.throws(() => encodeRequest(name, {}), { code: 'invalid' })
    const denied = await client.request({ method: name, params: {}, confirm: true })
    assert.equal(denied.error.code, 'restricted', name)
  }
  for (const name of [
    'MarketingMessages.PublishPartnerMessage',
    'Inventory.DevGenerateItem',
    'Store.RegisterCDKey',
    'Player.AcceptSSA',
    'FamilyGroups.RespondToRequestedPurchase',
    'ContentBuilder.CommitAppBuild',
  ])
    assert.equal(describe(name).confirm, true)
})

test('owner-only services use the connected identity and reject overrides and private fields', async () => {
  let sent = 0
  const client = {
    steamID: { getSteamID64: () => name64 },
    _send(header, buffer, cb) {
      sent++
      const req = root.lookupType(operations['TwoFactor.QueryStatus'].input).decode(buffer)
      assert.equal(req.steamid.toString(), name64)
      cb(
        { state: 1, device_identifier: 'private', token_gid: 'private' },
        { msg: EMsg.ServiceMethodResponse, proto: header.proto },
      )
    },
  }
  for (const [name, params] of [
    ['Credentials.GetSteamGuardDetails', { webcookie: 'private' }],
    ['ChatRoom.ResolveReport', { skip_lock: true }],
    ['EconMarket.IsMarketplaceAllowed', { webcookie: 'private' }],
    ['UserAccount.SetOptOutEmailOptions', { opt_out_token: 'private' }],
    ['Broadcast.SetRTMPInfo', { update_token: true }],
  ])
    assert.throws(() => callService(client, name, params, true), { code: 'invalid' })
  assert.throws(() => callService(client, 'TwoFactor.QueryStatus', { steamid: '76561198000000002' }), {
    code: 'owner',
  })
  assert.equal(sent, 0)
  assert.deepEqual(await callService(client, 'TwoFactor.QueryStatus', {}), { state: 1 })
  assert.equal(sent, 1)
})

test('parental events strip private fields from wire bytes and previously decoded records', () => {
  const name = 'ParentalClient.NotifySettingsChange'
  const client = { _handlerManager: { hasHandler: () => false } }
  const result = []
  const stop = watch(client, new Set([name]), (type, e) => result.push({ type, ...e }))
  // Encode with a separate full schema so even fields unknown to the public
  // application codec are actually present on the wire.
  const t = pb
    .parse(
      'syntax="proto2"; message Change {optional bytes serialized_settings=1;optional string password=3;optional string sessionid=4;}',
      { keepCase: true },
    )
    .root.lookupType('Change')
  const settings = root.lookupType('ParentalSettings')
  const payload = Buffer.concat([
    settings.encode({ is_enabled: true }).finish(),
    pb.Writer.create().uint32(90).string('private').finish(),
  ])
  const raw = { serialized_settings: payload, password: 'private', sessionid: 'private' }
  for (const body of [t.encode(raw).finish(), raw]) {
    client._handlerManager.emit(client, name + '#1', body)
    const event = result.at(-1)
    assert.equal(event.type, 'notification')
    assert.equal(event.data.settings.is_enabled, true)
    assert.doesNotMatch(
      JSON.stringify(event),
      /recovery_email|password|sessionid|serialized_settings|private/,
    )
  }
  stop()
})

test('each incoming RPC sends a correlated, typed response on the real transport encoder', () => {
  const client = provider.client()
  client.steamID = { getSteamID64: () => name64 }
  const job = '9007199254740993'
  let packet
  client._connection = {
    send: (buffer) => {
      packet = buffer
    },
  }
  const caught = []
  const stop = watch(client, new Set(notifications), (type, data, prepare) =>
    caught.push({ type, data, prepare }),
  )
  for (const [name, row] of Object.entries(events).filter(([, row]) => row.output)) {
    const wire = name + '#1'
    const bytes = wireExample(row.input)
    const header = {
      msg: EMsg.ServiceMethod,
      proto: { target_job_name: wire },
      sourceJobID: job,
      targetJobID: '18446744073709551615',
    }
    client._handleMessage(header, bytes)
    const event = caught.at(-1)
    assert.equal(event.type, 'incoming', name)
    assert.equal(event.data.name, name)
    assert.equal(Object.hasOwn(event.data.data, 'connection_key'), false)
    const response = root.lookupType(row.output)
    packet = undefined
    event.prepare(sample(response))()
    assert.equal(packet.readUInt32LE(0) & 0x7fffffff, EMsg.ServiceMethodResponse)
    const end = 8 + packet.readUInt32LE(4)
    const reply = schema.CMsgProtoBufHeader.decode(packet.subarray(8, end))
    assert.equal(reply.jobid_target.toString(), job)
    assert.equal(reply.target_job_name, wire)
    assert.equal(reply.eresult, 1)
    assert.deepEqual(response.decode(packet.subarray(end)), response.decode(wireExample(row.output)))
    client._handlerManager.emit(client, wire, bytes, { ...header, sourceJobID: '18446744073709551615' })
    assert.equal(caught.at(-1).type, 'notificationError')
  }
  stop()
})

test('account activity exposes device status and counts without session or device handles', async () => {
  const ask = (name, body) =>
    callService(
      {
        _send({ proto }, _, cb) {
          cb(body, { msg: EMsg.ServiceMethodResponse, proto })
        },
      },
      name,
      {},
    )
  for (const body of [
    { client_ids: ['98765', '54321'] },
    pb.Type.fromJSON('AccountSessions', contract.sessionCountWire)
      .encode({ client_ids: ['98765', '54321'] })
      .finish(),
  ])
    assert.deepEqual(await ask('Authentication.GetAuthSessionsForAccount', body), { count: 2 })
  const result = await ask('Authentication.EnumerateTokens', {
    requesting_token: '1234',
    refresh_tokens: [{ token_id: '1234', logged_in: true, first_seen: { ip: 'private' } }],
  })
  assert.deepEqual(result, { refresh_tokens: [{ logged_in: true }] })
  const name = 'RemoteClientSteamClient.NotifyRemotePacket'
  const client = { _handlerManager: { hasHandler: () => false } }
  let seen
  const stop = watch(client, new Set([name]), (_, e) => {
    seen = e
  })
  client._handlerManager.emit(client, name + '#1', {
    session_id: '789',
    steamid: name64,
    payload: Buffer.from('private'),
  })
  assert.deepEqual(seen, { name, data: { steamid: name64 } })
  stop()
})
