'use strict'
const { text } = require('./records.cjs')

// Optional legacy metadata query. SDK 1.65 no longer declares this method.
// Ask the current SDK for that exact historical interface on the existing pipe.
// Never call a newer interface with the old layout or create a separate client.
let signature
module.exports = function appInfo(raw, appId, key) {
  if (key !== 'name') throw RangeError('Only the public app name is supported')
  if (!['x64', 'arm64'].includes(process.arch)) return null
  const user = raw.UserHandle(),
    pipe = raw.Pipe()
  if (!user || !pipe) return null
  const apps = raw.ISteamClient_GetISteamApps(user, pipe, 'STEAMAPPS_INTERFACE_VERSION001')
  if (!apps) return null
  const ffi = require('koffi')
  const table = ffi.decode(apps, 'void *')
  const get = table && ffi.decode(table, 'void *')
  if (!get) return null
  signature ??= ffi.proto('int32_t', ['void *', 'uint32_t', 'str', 'void *', 'int32_t'])
  const name = Buffer.alloc(4096)
  const n = ffi.call(get, signature, apps, appId, key, name, name.length)
  return n > 0 && n <= name.length ? text(name) || null : null
}
