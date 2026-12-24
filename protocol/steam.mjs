import SteamUser from 'steam-user'
import auth from 'steam-session'
import qr from 'qrcode'
import schema from 'steam-user/protobufs/generated/_load.js'
import EMsg from 'steam-user/enums/EMsg.js'
import kv from 'binarykvparser'

export const provider = {
  client: () =>
    new SteamUser({
      dataDirectory: null,
      saveAppTickets: false,
      autoRelogin: false,
      webCompatibilityMode: true,
      renewRefreshTokens: false,
    }),
  login: () =>
    new auth.LoginSession(auth.EAuthTokenPlatformType.SteamClient, {
      machineFriendlyName: 'OpenSteamworks',
    }),
  qr: (value) => qr.toDataURL(value, { width: 320, margin: 4, errorCorrectionLevel: 'M' }),
  userStats,
}

function english(value) {
  return typeof value === 'string' ? value : (value?.english ?? value?.token ?? '')
}

export function achievementRows(definitions, response) {
  const stats = new Map(response.stats.map((row) => [row.stat_id, row.stat_value]))
  const blocks = new Map(response.achievement_blocks.map((row) => [row.achievement_id, row.unlock_time]))
  const rows = []
  for (const [key, stat] of Object.entries(definitions)) {
    for (const [index, bit] of Object.entries(stat.bits ?? {})) {
      if (!bit.name || !/^\d+$/.test(index) || Number(index) > 31) continue
      const display = bit.display ?? {}
      rows.push({
        name: bit.name,
        title: english(display.name) || bit.name,
        description: english(display.desc),
        hidden: Number(display.hidden) === 1,
        unlocked: Boolean((stats.get(Number(key)) >>> Number(index)) & 1),
        unlockedAt: blocks.get(Number(key))?.[Number(index)] || null,
      })
    }
  }
  return rows
}

export function statRows(definitions, response) {
  const values = new Map(response.stats.map((row) => [row.stat_id, row.stat_value]))
  const rows = []
  for (const [id, stat] of Object.entries(definitions)) {
    const key = stat.type_int ?? stat.type
    const type = { INT: 1, FLOAT: 2, AVGRATE: 3 }[String(key).toUpperCase()] ?? Number(key)
    if (!stat.name || ![1, 2, 3].includes(type)) continue
    const raw = values.get(Number(id))
    let value = Number(stat.default ?? 0)
    if (raw !== undefined) {
      if (type === 1) value = raw | 0
      else {
        const bits = Buffer.alloc(4)
        bits.writeUInt32LE(raw)
        value = bits.readFloatLE()
      }
    }
    rows.push({
      name: stat.name,
      type: ['', 'int', 'float', 'rate'][type],
      value: Number.isFinite(value) ? value : null,
    })
  }
  return rows
}

// One fixed, read-only CM request for the authenticated user. This isn't part of
// the provider's public JS convenience methods. Keep the pinned schema here.
function userStats(client, appId, method) {
  const request = schema.CMsgClientGetUserStats.encode({
    game_id: String(appId),
    steam_id_for_user: client.steamID.getSteamID64(),
  }).finish()
  return new Promise((resolve, reject) => {
    client._send({ msg: EMsg.ClientGetUserStats, proto: {} }, Buffer.from(request), (body) => {
      try {
        const codec = schema.CMsgClientGetUserStatsResponse
        const response = codec.toObject(codec.decode(body.toBuffer?.() ?? body), {
          longs: String,
          defaults: true,
        })
        if (response.eresult !== 1 || response.game_id !== String(appId))
          throw Object.assign(new Error('Stats unavailable'), { eresult: response.eresult })
        if (!response.schema?.length) return resolve([])
        const stats = kv.parse(Buffer.from(response.schema))[appId]?.stats
        if (!stats) throw Error('Unsupported stats schema')
        resolve(method === 'achievements' ? achievementRows(stats, response) : statRows(stats, response))
      } catch (error) {
        reject(error)
      }
    })
  })
}
