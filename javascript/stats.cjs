'use strict'
const { integer, string, record, id } = require('./records.cjs')

module.exports = function statistics(raw, request, appId, wait) {
  let storing = false
  async function store() {
    if (storing) throw Error('A stats save is already in progress')
    storing = true
    try {
      await wait(
        'UserStatsStored_t',
        () => raw.ISteamUserStats_StoreStats(),
        (v) => v.u64('m_nGameID') === BigInt(appId()),
      )
      return true
    } finally {
      storing = false
    }
  }
  function stat(name, type = 'int') {
    const value = Buffer.alloc(4)
    const key = string(name)
    if (type === 'float') return raw.ISteamUserStats_GetStatFloat(key, value) ? value.readFloatLE() : null
    if (type !== 'int') throw TypeError('Expected int or float')
    return raw.ISteamUserStats_GetStatInt32(key, value) ? value.readInt32LE() : null
  }
  const stats = {
    get: stat,
    set(name, value, type = 'int') {
      if (type === 'int')
        return !!raw.ISteamUserStats_SetStatInt32(string(name), integer(value, -2147483648, 2147483647))
      if (type !== 'float' || typeof value !== 'number' || !Number.isFinite(Math.fround(value)))
        throw TypeError('Expected a finite float')
      return !!raw.ISteamUserStats_SetStatFloat(string(name), value)
    },
    store,
    async currentPlayers() {
      const reply = await request('ISteamUserStats_GetNumberOfCurrentPlayers')
      const v = record(raw, 'NumberOfCurrentPlayers_t', reply.data)
      if (!v.flag('m_bSuccess')) throw Error('Player count unavailable')
      return v.i32('m_cPlayers')
    },
  }
  function get(name) {
    const unlocked = Buffer.alloc(1),
      when = Buffer.alloc(4)
    if (!raw.ISteamUserStats_GetAchievementAndUnlockTime(string(name), unlocked, when)) return null
    const attribute = (key) => raw.ISteamUserStats_GetAchievementDisplayAttribute(name, key)
    return {
      name,
      displayName: attribute('name'),
      description: attribute('desc'),
      hidden: attribute('hidden') === '1',
      unlocked: !!unlocked[0],
      unlockTime: when.readUInt32LE(),
    }
  }
  const achievement = {
    get,
    list() {
      const list = []
      for (let i = 0, n = raw.ISteamUserStats_GetNumAchievements(); i < n; i++) {
        const name = raw.ISteamUserStats_GetAchievementName(i)
        const entry = name && get(name)
        if (entry) list.push(entry)
      }
      return list
    },
    isActivated: (name) => get(name)?.unlocked ?? false,
    async activate(name) {
      if (!raw.ISteamUserStats_SetAchievement(string(name))) return false
      return store()
    },
    async clear(name) {
      if (!raw.ISteamUserStats_ClearAchievement(string(name))) return false
      return store()
    },
    async percentages() {
      const event = await request('ISteamUserStats_RequestGlobalAchievementPercentages')
      record(raw, 'GlobalAchievementPercentagesReady_t', event.data).check()
      const value = Buffer.alloc(4)
      const entries = []
      for (const { name } of achievement.list()) {
        if (raw.ISteamUserStats_GetAchievementAchievedPercent(name, value))
          entries.push([name, value.readFloatLE()])
      }
      return Object.fromEntries(entries)
    },
  }
  const leaderboards = {
    async find(name) {
      const event = await request('ISteamUserStats_FindLeaderboard', string(name))
      const v = record(raw, 'LeaderboardFindResult_t', event.data)
      if (!v.flag('m_bLeaderboardFound')) return null
      const handle = id(v.u64('m_hSteamLeaderboard'))
      return {
        handle,
        name: raw.ISteamUserStats_GetLeaderboardName(handle),
        entries: raw.ISteamUserStats_GetLeaderboardEntryCount(handle),
        sort: raw.ISteamUserStats_GetLeaderboardSortMethod(handle),
      }
    },
    async scores(handle, start = 1, end = 10) {
      integer(start, 1, 2147483647)
      integer(end, start, Math.min(start + 99, 2147483647))
      const event = await request('ISteamUserStats_DownloadLeaderboardEntries', id(handle), 0, start, end)
      const v = record(raw, 'LeaderboardScoresDownloaded_t', event.data)
      const entries = v.u64('m_hSteamLeaderboardEntries')
      return Array.from({ length: v.i32('m_cEntryCount') }, (_, i) => {
        const row = record(raw, 'LeaderboardEntry_t')
        if (!raw.ISteamUserStats_GetDownloadedLeaderboardEntry(entries, i, row.bytes, null, 0))
          throw Error('Invalid leaderboard entry')
        return {
          steamId64: row.u64('m_steamIDUser'),
          rank: row.i32('m_nGlobalRank'),
          score: row.i32('m_nScore'),
        }
      })
    },
    async uploadBest(handle, score) {
      const event = await request(
        'ISteamUserStats_UploadLeaderboardScore',
        id(handle),
        1,
        integer(score, -2147483648, 2147483647),
        null,
        0,
      )
      const v = record(raw, 'LeaderboardScoreUploaded_t', event.data)
      if (!v.flag('m_bSuccess')) throw Error('Score upload failed')
      return {
        changed: v.flag('m_bScoreChanged'),
        rank: v.i32('m_nGlobalRankNew'),
        previousRank: v.i32('m_nGlobalRankPrevious'),
      }
    },
  }
  return { stats, achievement, leaderboards }
}
