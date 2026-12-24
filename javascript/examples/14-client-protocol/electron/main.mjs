import { app, BrowserWindow, ipcMain } from 'electron'
import { fileURLToPath } from 'node:url'
import { createProtocol } from '../../../protocol/index.mjs'

const file = (name) => fileURLToPath(new URL(name, import.meta.url))
const client = createProtocol()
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
    client.close()
    app.quit()
  })

  // Only allow these three operations from the bundled page.
  ipcMain.handle('steam-example', async (event, action) => {
    if (event.senderFrame !== window.webContents.mainFrame) throw Error('Unknown window')
    if (action === 'start' && !check) return client.request({ method: 'connect', mode: 'qr' })
    if (action === 'status') return client.request({ method: 'status' })
    if (action === 'profile') return client.request({ method: 'profile' })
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
  client.close()
  app.exit(1)
})
