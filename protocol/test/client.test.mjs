import EMsg from 'steam-user/enums/EMsg.js'
import test from 'node:test'
import assert from 'node:assert/strict'
import { EventEmitter } from 'node:events'
import schema from 'steam-user/protobufs/generated/_load.js'
import { createProtocol, methods } from '../index.mjs'
import { provider, achievementRows, statRows } from '../steam.mjs'

const self = '76561198000000001'
const friend = '76561198000000002'
const stranger = '76561198000000003'
const incoming = '76561198000000004'
const clock = new Date(1700000000000)

function fixture(t) {
  const clients = [],
    approvals = [],
    writes = []
  const driver = {
    client() {
      const c = Object.assign(new EventEmitter(), {
        _handlerManager: { hasHandler: () => false },
        steamID: { getSteamID64: () => self, toString: () => self },
        myFriends: { [friend]: 3, [incoming]: 2 },
        users: { [friend]: { player_name: 'Zoë', persona_state: 1, avatar_url_full: 'portrait' } },
        logOn(details) {
          c.details = details
          queueMicrotask(() => c.emit('loggedOn'))
        },
        logOff() {
          c.closed = true
        },
        getProductInfo: async (ids) => ({
          apps: { 480: { appinfo: { common: { name: 'Spacewar', oslist: 'windows,macos,linux' } } } },
        }),
        getPersonas: async (ids) => ({ personas: c.users }),
        getUserOwnedApps: async () => ({ apps: [{ appid: 480, name: 'Spacewar', playtime_forever: 12 }] }),
        getGameBadgeLevel: async () => ({ steamLevel: 10, regularBadgeLevel: 2, foilBadgeLevel: 0 }),
        setPersona: (state) => writes.push(['state', state]),
        addFriend: async (sid) => writes.push(['add', sid]),
        removeFriend: (sid) => writes.push(['remove', sid]),
        chat: Object.assign(new EventEmitter(), {
          getActiveFriendMessageSessions: async () => ({
            sessions: [{ steamid_friend: friend, time_last_message: clock, unread_message_count: 1 }],
          }),
          getFriendMessageHistory: async (_, options) => {
            c.options = options
            return {
              messages: [
                { sender: friend, message: 'hello', server_timestamp: clock, ordinal: 4, unread: true },
              ],
              more_available: true,
            }
          },
          sendFriendMessage: async (sid, text) => {
            writes.push(['message', sid, text])
            return { server_timestamp: clock, ordinal: 5 }
          },
          ackFriendMessage: (sid, date) => writes.push(['read', sid, date]),
        }),
      })
      clients.push(c)
      return c
    },
    login() {
      const login = Object.assign(new EventEmitter(), {
        startWithQR: async () => ({ qrChallengeUrl: 'dummy' }),
        cancelLoginAttempt: () => {
          login.canceled = true
        },
      })
      approvals.push(login)
      return login
    },
    qr: async () => 'image',
    userStats: async (c, appId, method) => [{ name: method, appId }],
  }
  const client = createProtocol(driver)
  t.after(() => client.close())
  const call = (method, options = {}) => client.request({ method, ...options })
  async function ok(method, options) {
    const reply = await call(method, options)
    assert.equal(reply.ok, true, JSON.stringify(reply.error))
    return reply.result
  }
  async function approve(account = 'default') {
    const challenge = await ok('connect', { mode: 'qr', account })
    assert.equal(challenge.qrImage, 'image')
    const login = approvals.at(-1)
    login.refreshToken = 'mock-private-value'
    login.emit('authenticated')
    await Promise.resolve()
    assert.equal((await ok('status', { account })).state, 'online')
    return clients.at(-1)
  }
  return { clients, approvals, writes, client, call, ok, approve }
}

test('offline capabilities, validation and the anonymous boundary', async (t) => {
  const { call, ok, clients, client } = fixture(t)
  assert.deepEqual((await ok('info')).methods, methods)
  for (const bad of [
    null,
    [],
    {},
    { method: 'logOn' },
    { method: 'connect', mode: 'password' },
    { method: 'info', account: 'a/b' },
    { method: 'connect', mode: 'qr', refreshToken: 'blocked' },
  ]) {
    assert.equal((await client.request(bad)).error.code, 'invalid')
  }
  assert.equal(clients.length, 0)
  assert.equal((await ok('connect', { mode: 'anonymous' })).state, 'online')
  assert.deepEqual(clients[0].details, { anonymous: true })
  assert.equal((await call('connect', { mode: 'qr' })).error.code, 'active')
  assert.equal((await call('library')).error.code, 'loginRequired')
  assert.equal((await call('app', { appId: 0 })).error.code, 'invalid')
  assert.equal((await call('app', { appId: 999 })).error.code, 'unavailable')
  assert.equal((await ok('app', { appId: 480 })).name, 'Spacewar')
  await ok('disconnect')
  assert.equal(clients[0].closed, true)
  assert.equal((await call('status')).error.code, 'missing')
  client.close()
  assert.equal((await call('info')).error.code, 'closed')
})

test('approval, expiry, cancellation and disconnection never expose sign-in data', async (t) => {
  const { clients, approvals, call, ok } = fixture(t)
  await ok('connect', { mode: 'qr' })
  assert.equal((await ok('status')).state, 'approval')
  assert.equal((await call('library')).error.code, 'offline')
  assert.equal(clients[0].details, undefined)
  approvals[0].emit('timeout')
  assert.equal((await ok('status')).error.code, 'expired')
  await ok('connect', { mode: 'qr' })
  await ok('disconnect')
  assert.equal(approvals[1].canceled, true)
  approvals[1].emit('authenticated')
  assert.equal(clients[1].details, undefined)
  await ok('connect', { mode: 'qr' })
  approvals[2].emit('error', Object.assign(new Error('mock-private-value'), { eresult: 5 }))
  assert.equal((await ok('status')).error.result, 5)
  assert.doesNotMatch(JSON.stringify(await ok('events')), /mock-private-value|qrImage/)
})

test('independent accounts, per-account queues, overflow and event ordering', async (t) => {
  const { approve, ok, client } = fixture(t)
  const a = await approve('a')
  const b = await approve('b')
  assert.equal((await ok('accounts')).length, 2)
  assert.doesNotMatch(JSON.stringify(await ok('accounts')), /mock-private-value|qrImage/)
  a.emit('friendsList')
  a.emit('friendRelationship', friend, 3)
  a.emit('user', friend, a.users[friend])
  for (const event of ['friendMessage', 'friendMessageEcho']) {
    a.chat.emit(event, {
      steamid_friend: friend,
      server_timestamp: clock,
      ordinal: 1,
      message_no_bbcode: '你好',
    })
  }
  const events = (await ok('events', { account: 'a' })).events
  assert.deepEqual(
    events.map((e) => e.type),
    ['state', 'friendsReady', 'relationship', 'persona', 'message', 'message'],
  )
  assert.equal(events[4].outgoing, false)
  assert.equal(events[5].outgoing, true)
  assert.equal(events[5].message, '你好')
  assert.equal((await ok('events', { account: 'b' })).events.length, 1)
  for (let i = 0; i < 270; i++) a.emit('newItems', i)
  const batch = await ok('events', { account: 'a', limit: 1 })
  assert.equal(batch.dropped, 14)
  assert.equal(batch.events[0].count, 14)
  assert.equal((await ok('events', { account: 'a' })).dropped, 0)
  a.emit('disconnected')
  assert.equal((await ok('status', { account: 'a' })).state, 'offline')
  assert.equal((await ok('status', { account: 'b' })).state, 'online')
  client.close()
  assert.equal(b.closed, true)
})

test('personal reads, history cursor and explicit actions on a simulated account', async (t) => {
  const { call, ok, approve, writes } = fixture(t)
  const c = await approve()
  assert.equal((await call('friends')).error.code, 'pending')
  c.emit('friendsList')
  assert.equal((await ok('friends'))[0].name, 'Zoë')
  assert.equal((await ok('profile', { steamId: friend })).avatar, 'portrait')
  assert.equal((await ok('library')).games[0].minutes, 12)
  assert.deepEqual((await ok('library', { offset: 1 })).games, [])
  assert.equal((await ok('badges', { appId: 480 })).regularBadgeLevel, 2)
  for (const key of ['stats', 'achievements'])
    assert.equal((await ok(key, { appId: 480 }))[key][0].appId, 480)
  assert.equal((await ok('conversations'))[0].unread, 1)
  const history = await ok('history', { steamId: friend, before: { timestamp: 1700000000, ordinal: 6 } })
  assert.equal(history.messages[0].sender, friend)
  assert.equal(history.more, true)
  assert.deepEqual(c.options.lastTime, clock)
  for (const bad of [
    { method: 'sendMessage', steamId: stranger, message: 'hello' },
    { method: 'sendMessage', steamId: friend, message: 'a'.repeat(2049) },
    { method: 'invite', steamId: friend },
    { method: 'invite', steamId: self },
    { method: 'accept', steamId: 123 },
    { method: 'decline', steamId: friend },
    { method: 'setPresence', state: 'bad' },
  ])
    assert.equal((await call(bad.method, bad)).ok, false)
  assert.deepEqual(writes, [])
  await ok('setPresence', { state: 'Busy' })
  await ok('invite', { steamId: stranger })
  await ok('accept', { steamId: incoming })
  await ok('decline', { steamId: incoming })
  await ok('sendMessage', { steamId: friend, message: 'hi' })
  await ok('markRead', { steamId: friend, timestamp: 1700000000 })
  assert.deepEqual(writes, [
    ['state', 2],
    ['add', stranger],
    ['add', incoming],
    ['remove', incoming],
    ['message', friend, 'hi'],
    ['read', friend, clock],
  ])
})

test('closing cancels pending work and sanitized failures do not leak transport errors', async (t) => {
  const { approve, call, ok } = fixture(t)
  const c = await approve()
  c.getProductInfo = async () => {
    throw new Error('private')
  }
  assert.doesNotMatch(JSON.stringify(await call('app', { appId: 480 })), /private/)
  c.getProductInfo = () => new Promise(() => {})
  const request = call('app', { appId: 480 })
  await ok('disconnect')
  assert.equal((await request).error.code, 'disconnected')
})

test('decodes high bits, unlock times, signed counters and float values', () => {
  const defs = {
    1: { bits: { 31: { name: 'WIN', display: { name: { english: 'Won' }, hidden: 1 } } } },
    2: { name: 'Score', type_int: 1 },
    3: { name: 'Rate', type: 'FLOAT' },
  }
  const response = {
    stats: [
      { stat_id: 1, stat_value: 0x80000000 },
      { stat_id: 2, stat_value: 0xffffffff },
      { stat_id: 3, stat_value: 0x3fc00000 },
    ],
    achievement_blocks: [{ achievement_id: 1, unlock_time: Array(32).fill(100) }],
  }
  assert.deepEqual(achievementRows(defs, response), [
    { name: 'WIN', title: 'Won', description: '', hidden: true, unlocked: true, unlockedAt: 100 },
  ])
  assert.deepEqual(
    statRows(defs, response).map((row) => row.value),
    [-1, 1.5],
  )
})

test('the real protobuf codec encodes only the signed-in account and reads a binary stats schema', async () => {
  const fake = {
    steamID: { getSteamID64: () => self },
    _send(header, body, done) {
      const request = schema.CMsgClientGetUserStats.decode(body)
      assert.equal(String(request.steam_id_for_user), self)
      assert.equal(String(request.game_id), '480')
      const stats = Buffer.from(
        '\x00480\0\x00stats\0\x001\0\x00bits\0\x000\0\x01name\0WIN\0' + '\x08'.repeat(6),
        'binary',
      )
      done(
        schema.CMsgClientGetUserStatsResponse.encode({
          game_id: '480',
          eresult: 1,
          schema: stats,
          stats: [{ stat_id: 1, stat_value: 1 }],
        }).finish(),
      )
    },
  }
  const rows = await provider.userStats(fake, 480, 'achievements')
  assert.equal(rows[0].name, 'WIN')
  assert.equal(rows[0].unlocked, true)
})

test('the same account interface dispatches named calls, notifications and local helpers', async (t) => {
  const { approve, ok, call } = fixture(t)
  const c = await approve()
  c.emit('friendsList')
  const event = 'PublishedFileClient.NotifyFileSubscribed'
  assert.deepEqual(await ok('listen', { names: [event, event] }), { names: [event] })
  assert.equal((await call('listen', { names: ['unexpected'] })).error.code, 'invalid')
  assert.equal(
    (await call('PublishedFile.Delete', { params: { publishedfileid: '4' } })).error.code,
    'confirmation',
  )
  assert.equal((await call('PublishedFile.Vote', { publishedfileid: '4' })).error.code, 'invalid')
  assert.equal(
    (await call('FriendMessages.SendMessage', { params: { steamid: stranger, message: 'hi' } })).error.code,
    'relationship',
  )
  let sent = 0
  c._send = (header, body, reply) => {
    sent++
    assert.equal(header.proto.target_job_name, 'PublishedFile.Vote#1')
    const decoded = schema.CPublishedFile_Vote_Request.decode(body)
    assert.equal(decoded.publishedfileid.toString(), '18446744073709551615')
    assert.equal(decoded.vote_up, true)
    reply(Buffer.alloc(0), {
      msg: EMsg.ServiceMethodResponse,
      proto: { target_job_name: header.proto.target_job_name, eresult: 1 },
    })
  }
  await ok('PublishedFile.Vote', { params: { publishedfileid: '18446744073709551615', vote_up: true } })
  assert.equal(sent, 1)
  c.getPlayerCount = async () => ({ playerCount: 12 })
  c.getFriendsThatPlay = async () => ({ friends: [friend] })
  c.getProductChanges = async () => ({
    currentChangeNumber: 5,
    appChanges: [{ appid: 480 }],
    packageChanges: [{ packageid: 6 }],
  })
  c.licenses = [{ package_id: 6 }]
  assert.equal((await ok('players', { appId: 480 })).count, 12)
  assert.deepEqual((await ok('friendsPlaying', { appId: 480 })).friends, [friend])
  assert.deepEqual(await ok('productChanges', { since: 2 }), { current: 5, apps: [480], packages: [6] })
  assert.deepEqual((await ok('ownedPackages')).packages, [6])
  assert.equal((await ok('appDetails', { appId: 480 })).name, 'Spacewar')
  c.getProductInfo = async () => ({ packages: { 6: { packageinfo: { appids: [480], depotids: [8] } } } })
  assert.deepEqual(await ok('package', { packageId: 6 }), { packageId: 6, apps: [480], depots: [8] })
})

test('the QR service names use only this client’s provider-managed approval', async (t) => {
  const { call, ok, approvals, clients } = fixture(t)
  const start = 'Authentication.BeginAuthSessionViaQR'
  const poll = 'Authentication.PollAuthSessionStatus'
  assert.equal((await call(start, { params: {} })).error.code, 'invalid')
  assert.equal((await call(poll, { params: {} })).error.code, 'invalid')
  assert.equal(approvals.length, 0)
  const requested = await ok(start, { account: 'a' })
  assert.equal(requested.qrImage, 'image')
  assert.equal((await ok(poll, { account: 'a' })).state, 'approval')
  assert.equal((await call(poll, { account: 'b' })).error.code, 'missing')
  approvals[0].refreshToken = 'simulated-private-value'
  approvals[0].emit('authenticated')
  await Promise.resolve()
  const online = await ok(poll, { account: 'a' })
  assert.equal(online.state, 'online')
  assert.doesNotMatch(JSON.stringify(online), /simulated-private-value|refreshToken|qrImage/)
  assert.equal(clients.length, 1)
})

test('replies are one-shot and bound to the original account, operation and subscription', async (t) => {
  const { approve, ok, call } = fixture(t)
  const a = await approve('a')
  await approve('b')
  const operation = 'GameServerClient.QueryServerData'
  await ok('listen', { account: 'a', names: [operation] })
  const wire = operation + '#1'
  const emit = () =>
    a._handlerManager.emit(
      a,
      wire,
      {},
      {
        msg: EMsg.ServiceMethod,
        proto: { target_job_name: wire },
        sourceJobID: '789654123456789123',
      },
    )
  const sent = []
  a._send = (h, b) => sent.push({ h, b })
  emit()
  const item = (await ok('events', { account: 'a' })).events.at(-1)
  assert.equal(item.type, 'incoming')
  assert.equal(item.name, operation)
  assert.doesNotMatch(JSON.stringify(item), /789654123456789123/)
  const args = {
    account: 'a',
    operation,
    requestId: item.requestId,
    params: { ping_data: { server_name: 'A', app_id: 480 } },
  }
  for (const change of [
    { account: 'b' },
    { operation: 'SiteManagerClient.IncomingClient' },
    { requestId: '123' },
  ])
    assert.equal((await call('reply', { ...args, ...change })).error.code, 'expired')
  for (const change of [{ params: { ping_data: { app_id: -1 } } }, { sourceJobID: '1234' }])
    assert.equal((await call('reply', { ...args, ...change })).error.code, 'invalid')
  assert.equal(sent.length, 0)
  assert.deepEqual(await ok('reply', args), { sent: true })
  assert.equal(sent[0].h.proto.jobid_target, '789654123456789123')
  assert.equal((await call('reply', args)).error.code, 'expired')
  emit()
  const next = (await ok('events', { account: 'a' })).events.at(-1)
  await ok('listen', { account: 'a', names: [] })
  assert.equal((await call('reply', { ...args, requestId: next.requestId })).error.code, 'expired')
  assert.equal(sent.length, 1)
})

test('incoming requests are bounded, expire and cannot survive reconnect', async (t) => {
  t.mock.timers.enable({ apis: ['setTimeout'] })
  const { approve, ok, call } = fixture(t)
  const client = await approve()
  const operation = 'TestSteamClient.MessageToClient'
  await ok('listen', { names: [operation] })
  const emit = () =>
    client._handlerManager.emit(
      client,
      operation + '#1',
      { some_text: 'hello' },
      {
        msg: EMsg.ServiceMethod,
        proto: { target_job_name: operation + '#1' },
        sourceJobID: '7',
      },
    )
  for (let i = 0; i < 65; i++) emit()
  const page = await ok('events', { limit: 100 })
  assert.equal(page.dropped, 1)
  assert.equal(page.events.filter((e) => e.type === 'incoming').length, 64)
  const reply = (requestId) => call('reply', { requestId, operation, params: { some_text: 'ok' } })
  t.mock.timers.tick(20001)
  assert.equal((await reply(page.events.at(-1).requestId)).error.code, 'expired')
  emit()
  const next = (await ok('events')).events.at(-1)
  assert.equal(next.type, 'incoming')
  await ok('disconnect')
  await approve()
  assert.equal((await reply(next.requestId)).error.code, 'expired')
})

test('qualified operations preserve account, confirmation and restricted-operation checks', async (t) => {
  const { approve, ok, call } = fixture(t)
  const catalog = await ok('Steam.Protocol.Catalog')
  assert.deepEqual(catalog, await ok('catalog'))
  for (const operation of catalog.operations) {
    const description = await ok('Steam.Protocol.Describe', { operation: 'Steam.Protocol.' + operation })
    assert.equal(description.operation, operation)
  }
  for (const operation of catalog.restricted) {
    assert.equal((await call('Steam.Protocol.' + operation)).error.code, 'restricted')
  }
  await approve('home')
  assert.equal((await ok('Steam.Protocol.Status', { account: 'home' })).state, 'online')
  const blocked = await call('Steam.Protocol.PublishedFile.Delete', {
    account: 'home',
    params: { publishedfileid: '4' },
  })
  assert.equal(blocked.error.code, 'confirmation')
})

test('Steam.Protocol exposes the service catalog and reopens after disposal', async () => {
  const { Steam } = await import('../index.mjs')
  const first = Steam.Protocol.Open()
  try {
    const catalog = await Steam.Protocol.Catalog()
    for (const name of catalog.result.operations) {
      const [service, method] = name.split('.')
      assert.equal(typeof Steam.Protocol[service][method], 'function', name)
    }
    assert.throws(() => Steam.Protocol.Account(''), /Invalid account/)
    assert.equal((await Steam.Protocol.Describe('PublishedFile.Vote')).result.operation, 'PublishedFile.Vote')
    first.close()
    assert.notEqual(first, Steam.Protocol.Open())
    assert.equal((await Steam.Protocol.Account('home').Status()).error.code, 'missing')
  } finally {
    Steam.Protocol.Close()
  }
})
