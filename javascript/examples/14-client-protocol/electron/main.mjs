import { app, BrowserWindow, ipcMain } from 'electron'
import { fileURLToPath } from 'node:url'
import { Steam } from '../../../index.cjs'

const file = (name) => fileURLToPath(new URL(name, import.meta.url))
Steam.Protocol.Open()
const check = process.argv.includes('--check')
async function start() {
  await app.whenReady()
  const window = new BrowserWindow({
    title: 'OpenSteamworks',
    width: 470,
    height: 610,
    show: !check,
    autoHideMenuBar: true,
    webPreferences: {
      sandbox: true,
      contextIsolation: true,
      nodeIntegration: false,
      preload: file('preload.cjs'),
    },
  })
  window.webContents.setWindowOpenHandler(() => ({ action: 'deny' }))
  window.webContents.on('will-navigate', (event) => event.preventDefault())
  window.on('closed', () => {
    Steam.Protocol.Close()
    app.quit()
  })

  // Only allow these three operations from the bundled page.
  ipcMain.handle('steam-example', async (event, action) => {
    if (event.senderFrame !== window.webContents.mainFrame) throw Error('Unknown window')
    if (action === 'start' && !check) return Steam.Protocol.Connect('qr')
    if (action === 'status') return Steam.Protocol.Status()
    if (action === 'profile') return Steam.Protocol.Request({ method: 'Steam.Protocol.Profile' })
    throw Error('Unknown operation')
  })
  await window.loadFile(file('index.html'))
  if (check) {
    const ok = await window.webContents.executeJavaScript(
      "typeof window.steamExample?.start==='function' && !!document.querySelector('button')",
    )
    if (!ok) throw Error('Missing sign-in page')
    console.log('Sign-in page ready. No sign-in requested.')
    window.close()
  }
}
start().catch((error) => {
  console.error(error.message)
  Steam.Protocol.Close()
  app.exit(1)
})
