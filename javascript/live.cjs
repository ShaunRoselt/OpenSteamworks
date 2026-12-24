// Explicit, read-only live check. Steam may display the current game to friends.
const assert = require('node:assert/strict')
const { init } = require('./')

async function live() {
  const appId = Number(process.argv[2] ?? process.env.SteamAppId ?? 480)
  const steam = init(appId)
  try {
    assert.equal(steam.apps.appId(), appId)
    assert(steam.localplayer.isLoggedOn())
    assert(steam.localplayer.getSteamId().steamId64 > 0n)
    assert(steam.localplayer.getName())
    assert(steam.friends.count() >= 0)
    console.log('Steam identity and friends OK for App ID', appId)
    console.log(
      'Cloud enabled for account and app',
      steam.cloud.isEnabledForAccount() && steam.cloud.isEnabledForApp(),
    )
    const ids = steam.workshop.getSubscribedItems()
    console.log('Workshop subscriptions', ids.length)
    if (ids.length) {
      const { items } = await steam.workshop.getItems(ids.slice(0, 50))
      assert(
        items.some((item) => item && ids.includes(item.publishedFileId)),
        'No accessible subscription details',
      )
      console.log('Workshop item lookup OK')
    }
    if (appId === 480) {
      assert(steam.achievement.get('ACH_WIN_ONE_GAME'), 'Spacewar achievement unavailable')
      const board = await steam.leaderboards.find('Quickest Win')
      assert(board, 'Spacewar leaderboard unavailable')
      if (board.entries > 0) assert((await steam.leaderboards.scores(board.handle, 1, 1)).length)
      console.log('Spacewar achievement and leaderboard OK')
    }
    assert((await steam.stats.currentPlayers()) >= 0)
    console.log('Current players callback OK')
  } finally {
    steam.close()
  }
}
live().catch((error) => {
  console.error(error.message)
  process.exitCode = 1
})
