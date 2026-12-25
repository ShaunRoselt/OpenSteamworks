// Explicit, read-only live check. Steam may display the current game to friends.
const assert = require('node:assert/strict')
const { Steam } = require('./')

async function live() {
  const appId = Number(process.argv[2] ?? process.env.SteamAppId ?? 480)
  Steam.Session.Init(appId)
  try {
    assert.equal(Steam.Session.Helpers.apps.appId(), appId)
    assert(Steam.Session.Helpers.localplayer.isLoggedOn())
    assert(Steam.Session.Helpers.localplayer.getSteamId().steamId64 > 0n)
    assert(Steam.Session.Friends.GetPersonaName())
    assert(Steam.Session.Friends.GetFriendCount(4) >= 0)
    console.log('Steam identity and friends OK for App ID', appId)
    console.log(
      'Cloud enabled for account and app',
      Steam.Session.Helpers.cloud.isEnabledForAccount() && Steam.Session.Helpers.cloud.isEnabledForApp(),
    )
    const ids = Steam.Session.Helpers.workshop.getSubscribedItems()
    console.log('Workshop subscriptions', ids.length)
    if (ids.length) {
      const { items } = await Steam.Session.Helpers.workshop.getItems(ids.slice(0, 50))
      assert(
        items.some((item) => item && ids.includes(item.publishedFileId)),
        'No accessible subscription details',
      )
      console.log('Workshop item lookup OK')
    }
    if (appId === 480) {
      assert(Steam.Session.Helpers.achievement.get('ACH_WIN_ONE_GAME'), 'Spacewar achievement unavailable')
      const board = await Steam.Session.Helpers.leaderboards.find('Quickest Win')
      assert(board, 'Spacewar leaderboard unavailable')
      if (board.entries > 0)
        assert((await Steam.Session.Helpers.leaderboards.scores(board.handle, 1, 1)).length)
      console.log('Spacewar achievement and leaderboard OK')
    }
    assert((await Steam.Session.Helpers.stats.currentPlayers()) >= 0)
    console.log('Current players callback OK')
  } finally {
    Steam.Session.Shutdown()
  }
}
live().catch((error) => {
  console.error(error.message)
  process.exitCode = 1
})
