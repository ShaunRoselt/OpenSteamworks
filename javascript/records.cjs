'use strict'

// The bridge reports the SDK compiler's layout, including the platform's packing rules.
function text(bytes) {
  const end = bytes.indexOf(0)
  return bytes.toString('utf8', 0, end < 0 ? bytes.length : end)
}
function integer(value, min = 0, max = 0xffffffff) {
  if (!Number.isInteger(value) || value < min || value > max) throw new RangeError('Integer out of range')
  return value
}
function string(value, max = 65535, allowEmpty = false) {
  if (
    typeof value !== 'string' ||
    (!allowEmpty && !value) ||
    value.includes('\0') ||
    Buffer.byteLength(value) > max
  )
    throw new TypeError('Invalid Steam string')
  return value
}
function id(value) {
  if (typeof value !== 'bigint' || value <= 0n || value >= 0xffffffffffffffffn)
    throw new RangeError('Expected a positive 64-bit bigint ID')
  return value
}
function player(steamId64) {
  const accountId = Number(steamId64 & 0xffffffffn)
  return { steamId64, accountId, steamId32: 'STEAM_0:' + (accountId % 2) + ':' + Math.floor(accountId / 2) }
}
function record(raw, name, data) {
  const size = raw.SizeOf(name)
  if (size <= 0 || (data && data.length !== size)) throw new Error('Invalid Steam record ' + name)
  const bytes = data ?? Buffer.alloc(size)
  function field(key, width) {
    const offset = raw.OffsetOf(name, key),
      length = raw.FieldSize(name, key)
    if (offset < 0 || length < 1 || offset + length > size || (width !== undefined && width !== length))
      throw new Error('Invalid field ' + name + '.' + key)
    return bytes.subarray(offset, offset + length)
  }
  const view = {
    bytes,
    field,
    u32: (key) => field(key, 4).readUInt32LE(),
    i32: (key) => field(key, 4).readInt32LE(),
    u64: (key) => field(key, 8).readBigUInt64LE(),
    float: (key) => field(key, 4).readFloatLE(),
    flag: (key) => field(key, 1)[0] !== 0,
    text: (key) => text(field(key)),
    check() {
      const result = view.i32('m_eResult')
      if (result !== 1) throw Object.assign(new Error(name + ' returned Steam result ' + result), { result })
      return view
    },
  }
  return view
}

module.exports = { text, integer, string, id, player, record }
