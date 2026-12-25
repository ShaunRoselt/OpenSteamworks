'use strict'
const path = require('node:path')
const fs = require('node:fs')
const api = require('./api.json')
const routes = Object.freeze(api.routes)
const callbacks = Object.freeze(api.callbacks)
const files = {
  win32: 'opensteamworks.dll',
  linux: 'libopensteamworks.so',
  darwin: 'libopensteamworks.dylib',
}
const types = {
  void: 'void',
  i8: 'int8',
  u8: 'uint8',
  i16: 'int16',
  u16: 'uint16',
  i32: 'int32',
  u32: 'uint32',
  i64: 'int64',
  u64: 'uint64',
  f32: 'float',
  f64: 'double',
  ptr: 'void *',
  str: 'str',
  iptr: 'intptr_t',
}
function locate() {
  const file = files[process.platform]
  const candidates = [
    process.env.OPENSTEAMWORKS_LIBRARY,
    process.resourcesPath && path.join(process.resourcesPath, file),
    path.resolve(__dirname, '../build', file),
    path.join(__dirname, file),
  ].filter(Boolean)
  const source = candidates.find((p) => fs.existsSync(p))
  if (!source) throw new Error('Set OPENSTEAMWORKS_LIBRARY to the absolute path to ' + file)
  return source
}

function load(library = locate()) {
  return bind(library, api.functions)
}
function tickets(library) {
  return bind(library, api.tickets)
}
function bind(library, functions) {
  const ffi = require('koffi')
  const lib = ffi.load(library)
  const raw = {}
  for (const [key, [ret, params]] of Object.entries(functions)) {
    const fn = lib.func(
      'osw_' + key,
      types[ret],
      params.map(([, t]) => types[t]),
    )
    const wide = ret === 'u64' || ret === 'i64'
    raw[key] = (...args) => {
      if (args.length !== params.length) throw new TypeError(key + ' expects ' + params.length + ' arguments')
      for (let i = 0; i < args.length; i++) {
        const [name, type] = params[i]
        const v = args[i]
        if (type === 'u64' || type === 'i64') {
          if (typeof v !== 'bigint' || (type === 'u64' ? BigInt.asUintN : BigInt.asIntN)(64, v) !== v)
            throw new RangeError(name + ' requires a 64-bit bigint')
        }
        if (type === 'str' && v !== null && (typeof v !== 'string' || v.includes('\0')))
          throw new TypeError('Invalid string ' + name)
      }
      const result = fn(...args)
      return wide ? BigInt(result) : result
    }
  }
  if (raw.Version && raw.Version() !== 165) throw new Error('Expected OpenSteamworks for SDK 1.65')
  return Object.freeze(raw)
}

function init(options = {}) {
  const { library, appId, server, interval = 16 } = typeof options === 'number' ? { appId: options } : options
  if (!Number.isFinite(interval) || interval < 0 || interval > 0x7fffffff)
    throw RangeError('Invalid polling interval')
  const previousId = process.env.SteamAppId
  const ffi = require('koffi')
  const raw = load(library)
  if (appId !== undefined) {
    if (!Number.isInteger(appId) || appId < 1 || appId > 0xffffffff) throw new RangeError('Invalid App ID')
    if (process.env.SteamAppId && process.env.SteamAppId !== String(appId))
      throw new Error('SteamAppId mismatch')
    process.env.SteamAppId = String(appId)
  }
  function restoreAppId() {
    if (appId === undefined || process.env.SteamAppId !== String(appId)) return
    if (previousId === undefined) delete process.env.SteamAppId
    else process.env.SteamAppId = previousId
  }
  try {
    const status = server
      ? raw.InitServer(server.ip, server.gamePort, server.queryPort, server.mode, server.version)
      : raw.Init()
    if (status !== 0) throw new Error(raw.Error() || 'Steam initialization failed: ' + status)
    if (!server && appId !== undefined && raw.ISteamUtils_GetAppID() !== appId) {
      raw.Shutdown()
      throw Error('Steam initialized a different App ID. Check steam_appid.txt.')
    }
  } catch (error) {
    restoreAppId()
    throw error
  }
  const cleanup = []
  const pending = new Map(),
    listeners = new Set()
  let timer,
    closed = false,
    pumping = false
  function poll() {
    if (closed || pumping) return
    pumping = true
    try {
      raw.RunFrame()
      while (!closed) {
        const id = raw.Poll()
        if (!id) break
        const call = raw.EventCall(),
          failed = !!raw.EventFailed(),
          length = raw.EventSize()
        const data = length ? Buffer.from(ffi.decode(raw.EventData(), 'uint8', length)) : Buffer.alloc(0)
        const event = { id, call, failed, data }
        const entry = pending.get(call)
        if (entry) {
          pending.delete(call)
          clearTimeout(entry.timeout)
          if (failed || id !== entry.id)
            entry.reject(new Error('Steam call failed or returned an unexpected callback'))
          else entry.resolve(event)
        }
        for (const fn of listeners) fn(event)
      }
    } finally {
      pumping = false
    }
  }
  function request(method, ...args) {
    if (closed) throw new Error('Steam session closed')
    const id = Object.hasOwn(api.results, method) && api.results[method]
    if (!id) throw new TypeError('Expected a SteamAPICall_t method')
    const call = raw[method](...args)
    if (!call) return Promise.reject(new Error(raw.Error() || 'Invalid Steam call handle'))
    return new Promise((resolve, reject) => {
      const timeout = setTimeout(() => {
        pending.delete(call)
        reject(new Error(method + ' timed out'))
      }, 60000)
      pending.set(call, { id, resolve, reject, timeout })
    })
  }
  function close() {
    if (closed) return
    closed = true
    clearInterval(timer)
    for (const entry of pending.values()) {
      clearTimeout(entry.timeout)
      entry.reject(new Error('Steam session closed'))
    }
    pending.clear()
    listeners.clear()
    try {
      for (const dispose of cleanup) dispose()
    } finally {
      raw.Shutdown()
      restoreAppId()
    }
  }
  if (interval > 0) timer = setInterval(poll, interval).unref()
  const session = {
    get closed() {
      return closed
    },
    raw,
    request,
    poll,
    close,
    [Symbol.dispose]: close,
    onEvent(fn) {
      if (closed) throw Error('Steam session closed')
      listeners.add(fn)
      return () => listeners.delete(fn)
    },
  }
  if (server) return session
  try {
    const groups = require('./client.cjs')(session, (fn) => cleanup.push(fn))
    // A closed client must never act on a later SDK session in the same process.
    for (const group of Object.values(groups)) {
      for (const [name, method] of Object.entries(group)) {
        if (typeof method !== 'function') continue
        group[name] = (...args) => {
          if (closed) throw Error('Steam session closed')
          return method(...args)
        }
      }
    }
    return Object.assign(session, groups)
  } catch (error) {
    close()
    throw error
  }
}

// This transport has no dependency on a local Steam installation.
async function web(route, fields = {}, options = {}) {
  if (!/^(GET|POST) [A-Za-z0-9_]+\/[A-Za-z0-9_]+\/v\d+$/.test(route))
    throw new TypeError('Invalid Steam route')
  const [method, endpoint] = route.split(' ')
  const host = options.partner ? 'partner.steam-api.com' : 'api.steampowered.com'
  const params = new URLSearchParams()
  for (const [k, v] of Object.entries(fields)) {
    if (k.toLowerCase() === 'key') throw new Error('Pass key in options')
    params.append(k, String(v))
  }
  const url = 'https://' + host + '/' + endpoint + '/' + (method === 'GET' && params.size ? '?' + params : '')
  const res = await fetch(url, {
    method,
    redirect: 'error',
    cache: 'no-store',
    signal: options.signal || AbortSignal.timeout(30000),
    headers: options.key ? { 'x-webapi-key': options.key } : {},
    body: method === 'POST' ? params : undefined,
  })
  if (!res.ok) throw new Error(endpoint + ' HTTP ' + res.status)
  return options.bytes ? new Uint8Array(await res.arrayBuffer()) : res.json()
}
exports.load = load
exports.tickets = tickets
exports.init = init
// Keep the SDK and Web API usable without installing the client connection.
exports.createProtocol = function createProtocol() {
  return require('./protocol.mjs').createProtocol()
}
exports.routes = routes
exports.callbacks = callbacks
exports.results = Object.freeze(api.results)
exports.web = web

// Server-side only. The app and identity come from the server's own configuration.
exports.verifyAuthTicket = async function verifyAuthTicket(ticket, { appId, identity, key, signal }) {
  const { integer, string, id } = require('./records.cjs')
  if (!(ticket instanceof Uint8Array) || !ticket.length || ticket.length > 2560)
    throw TypeError('Expected binary ticket data')
  if (!key) throw Error('A server-side Steam API key is required')
  const reply = await web(
    routes.ISteamUserAuth_AuthenticateUserTicket_v1,
    {
      appid: integer(appId, 1),
      identity: string(identity, 255),
      ticket: Buffer.from(ticket).toString('hex'),
    },
    { key, signal, partner: true },
  )
  const result = reply?.response?.params
  if (
    reply?.response?.error ||
    result?.result !== 'OK' ||
    typeof result.steamid !== 'string' ||
    !/^\d{17}$/.test(result.steamid)
  )
    throw Error('Steam rejected the ticket')
  return {
    steamId64: id(BigInt(result.steamid)),
    ownerSteamId64: result.ownersteamid ? id(BigInt(result.ownersteamid)) : null,
    vacBanned: !!result.vacbanned,
    publisherBanned: !!result.publisherbanned,
  }
}
exports.Steam = require('./steam.cjs')(exports)
