const assert = require('node:assert/strict')
const test = require('node:test')
const { load, web, routes, callbacks, results } = require('./')
const api = require('./api.json')
const sdk = load()
test('load every generated symbol without logging in', () => {
  assert.equal(Object.keys(sdk).length, Object.keys(api.functions).length)
  assert.equal(sdk.Version(), 165)
  assert.equal(callbacks.NumberOfCurrentPlayers_t, 1107)
  assert.equal(results.ISteamUserStats_GetNumberOfCurrentPlayers, callbacks.NumberOfCurrentPlayers_t)
  assert.equal(sdk.ISteamUser_GetSteamID(), 0n)
  assert.match(sdk.Error(), /not initialized/)
  assert.equal(sdk.Constant('k_UGCQueryHandleInvalid'), (1n << 64n) - 1n)
  assert.throws(() => sdk.ISteamUGC_GetUserItemVote(1234), /bigint/)
  assert.throws(() => sdk.Constant('abc\0def'))
  assert.equal(sdk.SizeOf('made_up'), -1)
  for (const name in api.records) assert.ok(sdk.SizeOf(name) > 0, name)
})
test('large Steam IDs survive the native ABI', () => {
  const p = Buffer.alloc(sdk.SizeOf('SteamNetworkingIdentity'))
  sdk.SteamNetworkingIdentity_Clear(p)
  sdk.SteamNetworkingIdentity_SetSteamID64(p, 76561198000000001n)
  assert.equal(sdk.SteamNetworkingIdentity_GetSteamID64(p), 76561198000000001n)
})
test('native response objects buffer copied strings and numeric values', () => {
  const sink = sdk.ResponsesCreate()
  try {
    const players = sdk.ResponsesInterface(sink, 3)
    sdk.ISteamMatchmakingPlayersResponse_AddPlayerToList(players, 'Zoë', -15, 2.5)
    sdk.ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(players)
    assert.equal(sdk.ResponsesNext(sink), 6)
    assert.equal(sdk.ResponseName(sink), 'Zoë')
    assert.equal(sdk.ResponseValue(sink), -15)
    assert.equal(sdk.ResponseSeconds(sink), 2.5)
    assert.equal(sdk.ResponsesNext(sink), 8)
    assert.equal(sdk.ResponsesNext(sink), 0)
  } finally {
    sdk.ResponsesFree(sink)
  }
})
test('Web API request format, key handling, and host selection', async (t) => {
  const mock = t.mock.method(globalThis, 'fetch', async () => Response.json({ ok: true }))
  const res = await web(
    routes.ISteamRemoteStorage_GetPublishedFileDetails_v1,
    { 'publishedfileids[0]': 123n },
    { partner: true, key: 'test-only' },
  )
  const [url, options] = mock.mock.calls[0].arguments
  assert.equal(res.ok, true)
  assert.equal(url, 'https://partner.steam-api.com/ISteamRemoteStorage/GetPublishedFileDetails/v1/')
  assert.equal(options.method, 'POST')
  assert.equal(options.body.toString(), 'publishedfileids%5B0%5D=123')
  assert.equal(options.headers['x-webapi-key'], 'test-only')
  assert.equal(options.redirect, 'error')
  await assert.rejects(web('GET //host/x/v1'))
  await assert.rejects(web(routes.ISteamWebAPIUtil_GetServerInfo_v1, { key: 'test-only' }))
  assert.equal(mock.mock.callCount(), 1)
})

test('Steam uses the active SDK session and supports repeated lifetimes', () => {
  const launches = []
  let closed = 0
  const Steam = require('./steam.cjs')({
    init(options) {
      launches.push(options)
      return {
        closed: false,
        raw: {
          ISteamFriends_GetPersonaName: () => 'Zoë',
          ISteamFriends_GetFriendCount: (flags) => flags,
          ISteamUser_GetSteamID: () => 76561198000000001n,
          ISteamUserStats_SetAchievement: (name) => name,
        },
        close() {
          this.closed = true
          ++closed
        },
      }
    },
  })
  const friends = Steam.Session.Friends
  assert.throws(() => friends.GetPersonaName(), /Init/)
  const first = Steam.Session.Init(480)
  assert.throws(() => Steam.Session.Init(), /already open/)
  assert.equal(friends.GetPersonaName(), Steam.Session.Raw.ISteamFriends_GetPersonaName())
  assert.equal(friends.GetFriendCount(), 4)
  assert.equal(Steam.Session.User.GetSteamID(), 76561198000000001n)
  assert.equal(Steam.Session.Achievements.Unlock('test'), 'test')
  first.close()
  assert.throws(() => friends.GetPersonaName(), /Init/)
  Steam.Session.Init(481)
  Steam.Session.Shutdown()
  Steam.Session.Shutdown()
  assert.deepEqual(launches, [480, 481])
  assert.equal(closed, 2)
})

test('every Web operation forwards the route, fields and options without starting Steam', () => {
  const Steam = require('./steam.cjs')({ routes, web: (...args) => args })
  const seen = new Set()
  for (const [group, entries] of Object.entries(require('./steam.json').Web)) {
    for (const [name, key] of Object.entries(entries)) {
      const args = [{ language: 'english' }, { partner: false }]
      assert.deepEqual(Steam.Web[group][name](...args), [routes[key], ...args])
      seen.add(key)
    }
  }
  assert.equal(seen.size, Object.keys(routes).length)
  assert.equal(Steam.Web.Utils.GetServerInfo()[0], routes.ISteamWebAPIUtil_GetServerInfo_v1)
})
