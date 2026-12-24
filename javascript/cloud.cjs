'use strict'
const { string } = require('./records.cjs')

module.exports = function cloud(raw) {
  const filename = (name) => string(name, 259)
  function readBytes(name) {
    if (!raw.ISteamRemoteStorage_FileExists(filename(name))) throw Error('Steam Cloud file not found')
    const size = raw.ISteamRemoteStorage_GetFileSize(name)
    if (size < 0 || size > 100 * 1024 * 1024) throw RangeError('Invalid Steam Cloud file size')
    const data = Buffer.alloc(size)
    if (size && raw.ISteamRemoteStorage_FileRead(name, data, size) !== size)
      throw Error('Incomplete Steam Cloud read')
    return data
  }
  function writeBytes(name, data) {
    if (!(data instanceof Uint8Array) || data.length > 100 * 1024 * 1024)
      throw TypeError('Expected up to 100 MiB of bytes')
    return !!raw.ISteamRemoteStorage_FileWrite(filename(name), data, data.length)
  }
  return {
    isEnabledForAccount: () => !!raw.ISteamRemoteStorage_IsCloudEnabledForAccount(),
    isEnabledForApp: () => !!raw.ISteamRemoteStorage_IsCloudEnabledForApp(),
    fileExists: (name) => !!raw.ISteamRemoteStorage_FileExists(filename(name)),
    readFile: (name) => readBytes(name).toString('utf8'),
    readBytes,
    writeFile(name, content) {
      if (typeof content !== 'string') throw TypeError('Expected text. Use writeBytes for binary files.')
      return writeBytes(name, Buffer.from(content))
    },
    writeBytes,
    deleteFile: (name) => !!raw.ISteamRemoteStorage_FileDelete(filename(name)),
    listFiles() {
      const size = Buffer.alloc(4)
      return Array.from({ length: raw.ISteamRemoteStorage_GetFileCount() }, (_, i) => {
        const name = raw.ISteamRemoteStorage_GetFileNameAndSize(i, size)
        if (!name) throw Error('Failed to read Steam Cloud file list')
        return { name, size: size.readInt32LE() }
      })
    },
    quota() {
      const total = Buffer.alloc(8),
        available = Buffer.alloc(8)
      if (!raw.ISteamRemoteStorage_GetQuota(total, available)) throw Error('Steam Cloud quota unavailable')
      return { total: total.readBigUInt64LE(), available: available.readBigUInt64LE() }
    },
  }
}
