// Opt-in, read-only smoke test. Steam may display the current app in your profile.
const { init } = require('./')
async function live() {
  const steam = init({ appId: Number(process.argv[2]) })
  try {
    const { raw } = steam
    console.log(
      'Steam initialized',
      raw.ISteamUtils_GetAppID(),
      typeof raw.ISteamUser_GetSteamID(),
      !!raw.ISteamFriends_GetPersonaName(),
    )
    const event = await steam.request('ISteamUserStats_GetNumberOfCurrentPlayers')
    console.log('Current players callback', event.id, event.data.length)
    if (event.data.length !== raw.SizeOf('NumberOfCurrentPlayers_t')) throw Error('Callback size mismatch')
  } finally {
    steam.close()
  }
}
live().catch((e) => {
  console.error(e)
  process.exitCode = 1
})
