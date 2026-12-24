// Execute in the Electron main process. No browser window or renderer access needed.
const { app } = require('electron')
const { load } = require('./')
app
  .whenReady()
  .then(() => {
    const sdk = load()
    if (sdk.Version() !== 165 || sdk.SizeOf('SteamNetworkingIdentity') !== 136) throw Error('Unexpected SDK')
    console.log('Electron', process.versions.electron, 'SDK 1.65 OK')
    app.quit()
  })
  .catch((err) => {
    console.error(err)
    app.exit(1)
  })
