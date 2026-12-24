import { provider } from './steam.mjs'

export const methods = Object.freeze([
  'info',
  'accounts',
  'connect',
  'disconnect',
  'status',
  'events',
  'app',
  'profile',
  'library',
  'achievements',
  'stats',
  'badges',
  'friends',
  'setPresence',
  'invite',
  'accept',
  'decline',
  'conversations',
  'history',
  'sendMessage',
  'markRead',
])
const states = ['Offline', 'Online', 'Busy', 'Away', 'Snooze', 'LookingToTrade', 'LookingToPlay', 'Invisible']
const relationships = [
  'none',
  'blocked',
  'incoming',
  'friend',
  'outgoing',
  'ignored',
  'ignoredFriend',
  'suggested',
]
const timeout = 25000
const maxEvents = 256

class Problem extends Error {
  constructor(code, message) {
    super(message)
    this.code = code
  }
}
function check(ok, message = 'Invalid request', code = 'invalid') {
  if (!ok) throw new Problem(code, message)
}
function number(n, min = 1, max = 0xffffffff) {
  check(Number.isInteger(n) && n >= min && n <= max, 'Number outside the allowed range')
  return n
}
function peerId(value) {
  check(
    typeof value === 'string' &&
      /^7656\d{13}$/.test(value) &&
      BigInt(value) > 76561197960265728n &&
      BigInt(value) <= 76561202255233023n,
    'Use a SteamID64 string',
  )
  return value
}
function seconds(date) {
  return date instanceof Date ? Math.floor(date.getTime() / 1000) : null
}
function presence(user) {
  return {
    name: user?.player_name ?? null,
    avatar: user?.avatar_url_full ?? null,
    state: states[user?.persona_state] ?? 'Offline',
    game: user?.game_name || null,
  }
}
function errorInfo(e) {
  if (e instanceof Problem) return { code: e.code, message: e.message }
  // Never forward transport exceptions. They may contain sensitive sign-in data.
  const error = { code: 'steam', message: 'Steam could not complete the request' }
  if (Number.isInteger(e?.eresult)) error.result = e.eresult
  return error
}

async function limit(promise, signal, milliseconds = timeout) {
  const stopped = () => new Problem('disconnected', 'Connection closed')
  if (signal.aborted) throw stopped()
  let timer, abort
  try {
    return await Promise.race([
      promise,
      new Promise((_, reject) => {
        timer = setTimeout(() => reject(new Problem('timeout', 'Steam request timed out')), milliseconds)
        abort = () => reject(stopped())
        signal.addEventListener('abort', abort, { once: true })
      }),
    ])
  } finally {
    clearTimeout(timer)
    signal.removeEventListener('abort', abort)
  }
}

class Account {
  constructor(label, mode, transport) {
    this.account = label
    this.mode = mode
    this.provider = transport
    this.phase = 'connecting'
    this.queue = []
    this.dropped = 0
    this.abort = new AbortController()
    this.ready = Promise.withResolvers()
    this.ready.promise.catch(() => {})
    this.client = transport.client()
    this.listen()
  }
  get stopped() {
    return this.abort.signal.aborted
  }
  status() {
    return {
      account: this.account,
      mode: this.mode,
      state: this.phase,
      steamId: this.mode === 'qr' && this.phase === 'online' ? this.client.steamID.getSteamID64() : null,
      friendsReady: !!this.friendsReady,
      ...(this.failure ? { error: this.failure } : {}),
    }
  }
  event(type, data = {}) {
    if (this.stopped) return
    if (this.queue.length === maxEvents) {
      this.queue.shift()
      this.dropped++
    }
    this.queue.push({ type, ...data })
  }
  end(error, logout = true) {
    if (this.stopped) return
    clearTimeout(this.timer)
    this.friendsReady = false
    this.phase = error ? 'failed' : 'offline'
    if (error) this.failure = errorInfo(error)
    this.event('state', this.status())
    this.abort.abort()
    this.ready.reject(error ?? new Problem('disconnected', 'Connection closed'))
    this.login?.cancelLoginAttempt()
    this.login = null
    if (logout) this.client.logOff()
  }
  listen() {
    const c = this.client
    c.on('loggedOn', () => {
      if (this.stopped) {
        c.logOff()
        return
      }
      clearTimeout(this.timer)
      this.phase = 'online'
      this.event('state', this.status())
      this.ready.resolve(this.status())
    })
    c.on('error', (e) => this.end(e))
    c.on('disconnected', () => this.end(undefined, false))
    c.on('friendsList', () => {
      if (this.stopped) return
      this.friendsReady = true
      this.event('friendsReady')
    })
    c.on('friendRelationship', (sid, relationship) =>
      this.event('relationship', {
        steamId: String(sid),
        relationship: relationships[relationship] ?? 'unknown',
      }),
    )
    c.on('user', (sid, user) => {
      const steamId = String(sid)
      if (c.myFriends[steamId] === 3 || steamId === String(c.steamID))
        this.event('persona', { steamId, ...presence(user) })
    })
    c.on('newItems', (count) => this.event('inventory', { count }))
    for (const name of ['friendMessage', 'friendMessageEcho']) {
      c.chat.on(name, (message) =>
        this.event('message', {
          steamId: String(message.steamid_friend),
          outgoing: name === 'friendMessageEcho',
          message: message.message_no_bbcode ?? message.message,
          timestamp: seconds(message.server_timestamp),
          ordinal: message.ordinal,
        }),
      )
    }
  }
  begin(details) {
    if (this.stopped) return
    this.phase = 'connecting'
    this.timer = setTimeout(() => this.end(new Problem('timeout', 'Steam connection timed out')), timeout)
    this.client.logOn(details)
  }
  async connect() {
    if (this.mode === 'anonymous') {
      this.begin({ anonymous: true })
      return this.ready.promise
    }
    const login = (this.login = this.provider.login())
    this.phase = 'approval'
    login.loginTimeout = 120000
    login.once('error', (e) => this.end(e))
    login.once('timeout', () => this.end(new Problem('expired', 'QR approval expired')))
    login.once('authenticated', () => {
      if (this.stopped) return
      this.login = null
      try {
        check(login.refreshToken, 'Steam did not approve this sign-in', 'denied')
        // Only the provider's just-approved login can start this account.
        this.begin({ refreshToken: login.refreshToken })
      } catch (e) {
        this.end(e)
      }
    })
    const { qrChallengeUrl } = await limit(login.startWithQR(), this.abort.signal)
    const qrImage = await limit(this.provider.qr(qrChallengeUrl), this.abort.signal)
    return { ...this.status(), ...(this.phase === 'approval' ? { qrImage } : {}) }
  }
  async invoke(req) {
    const { method } = req
    if (method === 'status') return this.status()
    if (method === 'events') {
      const dropped = this.dropped
      const events = this.queue.splice(0, number(req.limit ?? 50, 1, 100))
      this.dropped = 0
      return { dropped, events }
    }
    check(this.phase === 'online', 'Wait for an online connection', 'offline')
    const c = this.client
    const wait = (p) => limit(p, this.abort.signal)
    if (method === 'app') {
      const appId = number(req.appId)
      const res = await wait(c.getProductInfo([appId], [], false))
      const info = res.apps[appId]?.appinfo?.common
      check(info, 'App is not available for this account', 'unavailable')
      return { appId, name: info.name, type: info.type, platforms: info.oslist?.split(',') ?? [] }
    }
    check(this.mode === 'qr', 'Approve a personal account first', 'loginRequired')
    if (method === 'setPresence') {
      check(states.includes(req.state), 'Unknown presence state')
      c.setPersona(states.indexOf(req.state))
      return { requested: req.state }
    }
    if (method === 'profile') {
      const self = String(c.steamID)
      const steamId = req.steamId === undefined ? self : peerId(req.steamId)
      check(steamId === self || c.myFriends[steamId] === 3, 'Select your account or a friend', 'relationship')
      const { personas } = await wait(c.getPersonas([steamId]))
      return { steamId, ...presence(personas[steamId]) }
    }
    if (method === 'badges') {
      const { steamLevel, regularBadgeLevel, foilBadgeLevel } = await wait(
        c.getGameBadgeLevel(number(req.appId)),
      )
      return { steamLevel, regularBadgeLevel, foilBadgeLevel }
    }
    if (method === 'library') {
      const page = number(req.offset ?? 0, 0),
        size = number(req.limit ?? 100, 1, 500)
      const { apps } = await wait(
        c.getUserOwnedApps(c.steamID, {
          includeAppInfo: true,
          includePlayedFreeGames: true,
          skipUnvettedApps: false,
        }),
      )
      return {
        total: apps.length,
        games: apps
          .slice(page, page + size)
          .map((g) => ({ appId: g.appid, name: g.name ?? null, minutes: g.playtime_forever ?? 0 })),
      }
    }
    if (method === 'achievements' || method === 'stats') {
      const offset = number(req.offset ?? 0, 0),
        size = number(req.limit ?? 100, 1, 500)
      const rows = await wait(this.provider.userStats(c, number(req.appId), method))
      return { total: rows.length, [method]: rows.slice(offset, offset + size) }
    }
    if (method === 'conversations') {
      const { sessions } = await wait(c.chat.getActiveFriendMessageSessions())
      return sessions.map((s) => ({
        steamId: String(s.steamid_friend),
        unread: s.unread_message_count ?? 0,
        timestamp: seconds(s.time_last_message),
      }))
    }
    check(this.friendsReady, 'Wait for the friendsReady event', 'pending')
    if (method === 'friends') {
      return Object.entries(c.myFriends).map(([steamId, r]) => ({
        steamId,
        relationship: relationships[r] ?? 'unknown',
        ...presence(c.users[steamId]),
      }))
    }
    const peer = peerId(req.steamId)
    check(peer !== String(c.steamID), 'Select a different Steam account')
    const relationship = c.myFriends[peer] ?? 0
    if (method === 'invite' || method === 'accept' || method === 'decline') {
      check(
        relationship === (method === 'invite' ? 0 : 2),
        'The friend relationship has changed',
        'relationship',
      )
      if (method === 'decline') c.removeFriend(peer)
      else await wait(c.addFriend(peer))
      return { requested: method }
    }
    check(relationship === 3, 'Select an existing friend', 'relationship')
    if (method === 'history') {
      const options = { maxCount: number(req.limit ?? 50, 1, 100), wantBbcode: false }
      if (req.before !== undefined) {
        options.lastTime = new Date(number(req.before?.timestamp) * 1000)
        options.lastOrdinal = number(req.before?.ordinal, 0)
      }
      const { messages, more_available } = await wait(c.chat.getFriendMessageHistory(peer, options))
      return {
        more: !!more_available,
        messages: messages.map((m) => ({
          sender: String(m.sender),
          message: m.message,
          timestamp: seconds(m.server_timestamp),
          ordinal: m.ordinal,
          unread: !!m.unread,
        })),
      }
    }
    if (method === 'sendMessage') {
      check(
        typeof req.message === 'string' &&
          req.message.trim() &&
          !req.message.includes('\0') &&
          Buffer.byteLength(req.message) <= 2048,
        'Enter a message of up to 2048 bytes',
      )
      const receipt = await wait(c.chat.sendFriendMessage(peer, req.message, { containsBbCode: false }))
      return { timestamp: seconds(receipt.server_timestamp), ordinal: receipt.ordinal }
    }
    if (method === 'markRead') {
      c.chat.ackFriendMessage(peer, new Date(number(req.timestamp) * 1000))
      return { requested: true }
    }
    throw new Problem('invalid', 'Unknown method')
  }
}

// One instance per trusted application user. Account labels are local to it.
export function createProtocol(transport = provider) {
  const accounts = new Map()
  let closed = false
  async function request(input) {
    try {
      check(!closed, 'Client closed', 'closed')
      check(
        input && typeof input === 'object' && !Array.isArray(input) && methods.includes(input.method),
        'Unknown method',
      )
      const { method, account = 'default', mode } = input
      check(typeof account === 'string' && /^[A-Za-z0-9_-]{1,64}$/.test(account), 'Invalid account label')
      check(
        !['password', 'refreshToken', 'accessToken', 'cookies', 'token'].some((k) => Object.hasOwn(input, k)),
        'Use QR approval',
      )
      if (method === 'info') return { ok: true, result: { protocol: 1, methods } }
      if (method === 'accounts') return { ok: true, result: [...accounts.values()].map((a) => a.status()) }
      const old = accounts.get(account)
      if (method === 'connect') {
        check(mode === 'anonymous' || mode === 'qr', 'Choose anonymous or qr')
        check(!old || old.stopped, 'Account already active', 'active')
        const session = new Account(account, mode, transport)
        accounts.set(account, session)
        try {
          return { ok: true, result: await session.connect() }
        } catch (e) {
          session.end(e)
          throw e
        }
      }
      check(old, 'Unknown account label', 'missing')
      if (method === 'disconnect') {
        accounts.delete(account)
        old.end()
        return { ok: true, result: { disconnected: true } }
      }
      return { ok: true, result: await old.invoke(input) }
    } catch (error) {
      return { ok: false, error: errorInfo(error) }
    }
  }
  function close() {
    closed = true
    for (const account of accounts.values()) account.end()
    accounts.clear()
  }
  return { request, close, [Symbol.dispose]: close }
}
