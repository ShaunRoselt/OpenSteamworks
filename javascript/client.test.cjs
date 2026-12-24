'use strict'
const assert = require('node:assert/strict')
const test = require('node:test')
const { init, load, callbacks, results } = require('./')
const desktop = require('./client.cjs')
const { record } = require('./records.cjs')
const sdk = load()
const owner = 76561198000000001n,
  item = 9007199254741077n
function response(name, fields = {}) {
  const v = record(sdk, name)
  for (const [key, value] of Object.entries(fields)) {
    const dest = v.field(key)
    if (typeof value === 'bigint') dest.writeBigUInt64LE(value)
    else if (typeof value === 'string') dest.write(value)
    else if (dest.length === 1) dest[0] = value
    else dest.writeInt32LE(value)
  }
  return { id: callbacks[name], data: v.bytes, failed: false, call: 0n }
}
function client(
  overrides = {},
  request = async () => {
    throw Error('Unexpected request')
  },
) {
  const listeners = new Set(),
    cleanup = []
  // Only use the SDK's compiled layout metadata. No Steam session or network calls.
  const raw = {
    SizeOf: sdk.SizeOf,
    FieldSize: sdk.FieldSize,
    OffsetOf: sdk.OffsetOf,
    ISteamUtils_GetAppID: () => 480,
    ISteamUser_GetSteamID: () => owner,
    ...overrides,
  }
  const features = desktop(
    {
      raw,
      request,
      onEvent(fn) {
        listeners.add(fn)
        return () => listeners.delete(fn)
      },
    },
    (fn) => cleanup.push(fn),
  )
  return {
    ...features,
    emit(event) {
      for (const fn of listeners) fn(event)
    },
    close() {
      for (const fn of cleanup) fn()
      listeners.clear()
    },
  }
}
test('input validation never starts a Steam session', () => {
  for (const bad of [0, -1, 0x100000000, NaN, 1.5]) assert.throws(() => init(bad), /Invalid App ID/)
  assert.throws(() => init({ interval: -1 }), /polling/)
  const s = client()
  assert.equal(s.localplayer.getSteamId().steamId64, owner)
  assert.throws(() => s.apps.isSubscribedApp(-1), /range/)
  assert.throws(() => s.cloud.readFile('bad\0name'), /string/)
  assert.throws(() => s.workshop.download(9007199254741077), /bigint/)
  assert.throws(() => record(sdk, 'SteamUGCDetails_t', Buffer.alloc(3)), /Invalid Steam record/)
})
test('tickets match their handles, cancel once and release pending requests on shutdown', async () => {
  let handle = 0
  const cancelled = []
  const s = client({
    ISteamUser_GetAuthTicketForWebApi: () => ++handle,
    ISteamUser_CancelAuthTicket: (h) => cancelled.push(h),
  })
  const pending = s.auth.getAuthTicketForWebApi('desktop')
  function send(h, count, result = 1) {
    s.emit(
      response('GetTicketForWebApiResponse_t', {
        m_hAuthTicket: h,
        m_eResult: result,
        m_cubTicket: count,
        m_rgubTicket: 'abc',
      }),
    )
  }
  send(42, 5)
  send(1, 3)
  const ticket = await pending
  const copy = ticket.getBytes()
  copy.fill(0)
  assert.equal(ticket.getBytes().toString(), 'abc')
  ticket.cancel()
  ticket.cancel()
  assert.throws(() => ticket.getBytes(), /cancelled/)
  const invalid = s.auth.getAuthTicketForWebApi('desktop')
  send(2, 4096)
  await assert.rejects(invalid, /length/)
  const failed = s.auth.getAuthTicketForWebApi('desktop')
  send(3, 2, 15)
  await assert.rejects(failed, { result: 15 })
  await assert.rejects(s.auth.getAuthTicketForWebApi('desktop', 0.002), /timed out/)
  const last = s.auth.getAuthTicketForWebApi('desktop')
  s.close()
  await assert.rejects(last, /closed/)
  assert.deepEqual(cancelled, [1, 2, 3, 4, 5])
})
test('callback subscriptions detach and preserve Steam IDs', () => {
  const s = client()
  const events = []
  const h = s.callback.register(s.callback.SteamCallback.PersonaStateChange, (e) => events.push(e))
  const change = response('PersonaStateChange_t', { m_ulSteamID: owner, m_nChangeFlags: 1 })
  s.emit(change)
  h.disconnect()
  s.emit(change)
  assert.deepEqual(events, [{ steamId: owner, changeFlags: 1 }])
})
test('Cloud preserves UTF-8, binary content and empty saves and rejects short reads', () => {
  let saved,
    short = false
  const s = client({
    ISteamRemoteStorage_FileExists: () => saved != null,
    ISteamRemoteStorage_FileWrite: (_, bytes) => {
      saved = Buffer.from(bytes)
      return 1
    },
    ISteamRemoteStorage_GetFileSize: () => saved.length,
    ISteamRemoteStorage_FileRead: (_, bytes) => saved.copy(bytes) - Number(short),
    ISteamRemoteStorage_FileDelete: () => {
      saved = null
      return 1
    },
  })
  for (const value of ['☁ Zoë', '', 'left\0right']) {
    assert(s.cloud.writeFile('file', value))
    assert.equal(s.cloud.readFile('file'), value)
  }
  s.cloud.writeBytes('file', Uint8Array.of(0, 254, 255))
  assert.deepEqual(s.cloud.readBytes('file'), Buffer.from([0, 254, 255]))
  short = true
  assert.throws(() => s.cloud.readFile('file'), /Incomplete/)
  assert(s.cloud.deleteFile('file'))
  assert.throws(() => s.cloud.readFile('file'), /not found/)
})
test('Workshop queries release every handle on success, configuration failure, rejection and close', async () => {
  const released = []
  let handle = 0n
  const s = client(
    {
      ISteamUGC_CreateQueryUGCDetailsRequest(data, n) {
        assert.equal(n, 1)
        assert.equal(data.readBigUInt64LE(), item)
        return ++handle
      },
      ISteamUGC_AddRequiredTag: () => false,
      ISteamUGC_GetQueryUGCResult(h, i, data) {
        response('SteamUGCDetails_t', {
          m_eResult: 1,
          m_nConsumerAppID: 480,
          m_ulSteamIDOwner: owner,
          m_rgchTitle: 'Zoë',
          m_nPublishedFileId: item,
          m_rgchTags: 'Extension, Art',
        }).data.copy(data)
        return 1
      },
      ISteamUGC_GetQueryUGCPreviewURL: () => 0,
      ISteamUGC_ReleaseQueryUGCRequest: (h) => released.push(h),
    },
    async (method, h) => {
      assert.equal(results[method], callbacks.SteamUGCQueryCompleted_t)
      if (h === 4n) {
        s.close()
        throw Error('closed')
      }
      return response('SteamUGCQueryCompleted_t', {
        m_handle: h,
        m_eResult: h === 3n ? 15 : 1,
        m_unNumResultsReturned: 1,
        m_unTotalMatchingResults: 1,
      })
    },
  )
  const first = await s.workshop.getItem(item)
  assert.deepEqual(first.tags, ['Extension', 'Art'])
  assert.equal(first.publishedFileId, item)
  assert.equal(first.owner.steamId64, owner)
  assert.equal(first.title, 'Zoë')
  await assert.rejects(s.workshop.getItem(item, { requiredTags: ['bad'] }), /required tag/)
  await assert.rejects(s.workshop.getItem(item), { result: 15 })
  await assert.rejects(s.workshop.getItem(item), /closed/)
  assert.deepEqual(released, [1n, 2n, 3n, 4n])
})
test('Workshop uploads use SDK pointer layout, explicit visibility and correct result records', async () => {
  const ffi = require('koffi')
  const received = []
  const calls = []
  const s = client(
    {
      ISteamUGC_StartItemUpdate: (app, i) => (app === 480 && i === item ? 7n : 0n),
      ISteamUGC_SetItemTitle: () => 1,
      ISteamUGC_SetItemContent: () => 1,
      ISteamUGC_SetItemVisibility: (_, v) => v === 2,
      ISteamUGC_SetItemTags(h, bytes, admin) {
        assert.equal(admin, 0)
        const v = record(sdk, 'SteamParamStringArray_t', bytes)
        const addresses = ffi.decode(v.field('m_ppStrings'), 'void *')
        for (let i = 0; i < v.i32('m_nNumStrings'); i++)
          received.push(ffi.decode(addresses, i * ffi.sizeof('void *'), 'str'))
        return 1
      },
    },
    async (method, ...args) => {
      calls.push([method, ...args])
      const name = Object.keys(callbacks).find((k) => callbacks[k] === results[method])
      return response(name, { m_eResult: 1, m_nPublishedFileId: item })
    },
  )
  assert.equal((await s.workshop.createItem()).itemId, item)
  const info = await s.workshop.updateItem(item, {
    title: 'Test',
    visibility: 2,
    tags: ['Extension', 'Zoë'],
    contentPath: __dirname,
    changeNote: 'test',
  })
  assert.equal(info.itemId, item)
  assert.deepEqual(received, ['Extension', 'Zoë'])
  await assert.rejects(s.workshop.updateItem(item, { contentPath: 'relative' }), /absolute/)
  await s.workshop.subscribe(item)
  await s.workshop.unsubscribe(item)
  await s.workshop.setFavorite(item, true)
  await s.workshop.setFavorite(item, false)
  await s.workshop.setUserItemVote(item, true)
  await s.workshop.setUserItemVote(item, false)
  assert.deepEqual(
    calls.map((v) => v[0].slice('ISteamUGC_'.length)),
    [
      'CreateItem',
      'SubmitItemUpdate',
      'SubscribeItem',
      'UnsubscribeItem',
      'AddItemToFavorites',
      'RemoveItemFromFavorites',
      'SetUserItemVote',
      'SetUserItemVote',
    ],
  )
  assert.deepEqual(
    calls.slice(-2).map((a) => a[2]),
    [1, 0],
  )
})
test('stats wait for the matching app, validate writes and decode leaderboard rankings', async () => {
  const s = client(
    {
      ISteamUserStats_StoreStats: () => 1,
      ISteamUserStats_SetAchievement: () => 1,
      ISteamUserStats_GetStatInt32: (_, out) => {
        out.writeInt32LE(42)
        return 1
      },
    },
    async (method, handle, mode, score) => {
      assert.equal(method, 'ISteamUserStats_UploadLeaderboardScore')
      assert.equal(mode, 1)
      assert.equal(score, 135)
      return response('LeaderboardScoreUploaded_t', {
        m_bSuccess: 1,
        m_bScoreChanged: 1,
        m_nGlobalRankNew: 5,
        m_nGlobalRankPrevious: 7,
      })
    },
  )
  assert.equal(s.stats.get('distance'), 42)
  assert.throws(() => s.stats.set('distance', 2.5), /range/)
  const save = s.achievement.activate('TEST')
  await assert.rejects(s.stats.store(), /progress/)
  s.emit(response('UserStatsStored_t', { m_nGameID: 42n, m_eResult: 15 }))
  s.emit(response('UserStatsStored_t', { m_nGameID: 480n, m_eResult: 1 }))
  assert.equal(await save, true)
  assert.deepEqual(await s.leaderboards.uploadBest(4n, 135), { rank: 5, previousRank: 7, changed: true })
})

test('server verification uses the configured app and identity and rejects invalid Steam replies', async (t) => {
  const { verifyAuthTicket } = require('./')
  const options = { appId: 480, identity: 'test-service', key: 'test-only' }
  let response = { params: { result: 'OK', steamid: String(owner), ownersteamid: String(owner) } }
  const mock = t.mock.method(globalThis, 'fetch', async (url, init) => {
    const endpoint = new URL(url)
    assert.equal(endpoint.origin, 'https://partner.steam-api.com')
    assert.equal(endpoint.pathname, '/ISteamUserAuth/AuthenticateUserTicket/v1/')
    assert.equal(endpoint.searchParams.get('appid'), '480')
    assert.equal(endpoint.searchParams.get('identity'), options.identity)
    assert.equal(endpoint.searchParams.get('ticket'), '01fe')
    assert.equal(endpoint.searchParams.has('key'), false)
    assert.equal(init.redirect, 'error')
    assert.equal(init.headers['x-webapi-key'], options.key)
    return Response.json({ response })
  })
  const data = Uint8Array.of(1, 254)
  assert.equal((await verifyAuthTicket(data, options)).steamId64, owner)
  response = { error: { errorcode: 101 } }
  await assert.rejects(verifyAuthTicket(data, options), /rejected/)
  await assert.rejects(verifyAuthTicket(data, { ...options, key: '' }), /key/)
  assert.equal(mock.mock.callCount(), 2)
})

test('failed initialization restores the calling process App ID', () => {
  const old = process.env.SteamAppId
  delete process.env.SteamAppId
  try {
    // Reject an invalid server argument in the FFI binding before entering Steam.
    assert.throws(() => init({ appId: 480, server: { version: 'invalid\0version' } }), /Invalid string/)
    assert.equal(process.env.SteamAppId, undefined)
  } finally {
    if (old !== undefined) process.env.SteamAppId = old
  }
})
