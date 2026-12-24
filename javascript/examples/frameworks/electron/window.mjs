import { app, BrowserWindow, ipcMain } from 'electron'
import { fileURLToPath } from 'node:url'

const local = path => fileURLToPath(new URL(path, import.meta.url))

export async function start(run) {
  await app.whenReady()
  const name = process.env.OPENSTEAMWORKS_LESSON ?? 'version'
  const renderer = process.env.OPENSTEAMWORKS_RENDERER ?? 'vanilla'
  if (!['vanilla', 'react', 'vue', 'svelte'].includes(renderer)) throw Error('Unknown renderer')

  // Only the main process can start Steam. Renderers receive a plain text result.
  const check = process.argv.includes('--check')
  const result = await run(name).catch(error => {
    if (check) throw error
    return error.message
  })
  const win = new BrowserWindow({
    title: 'OpenSteamworks', width: 600, height: 410, autoHideMenuBar: true,
    backgroundColor: '#111926',
    webPreferences: { preload: local('./preload.cjs'), sandbox: true,
      contextIsolation: true, nodeIntegration: false }
  })
  win.webContents.setWindowOpenHandler(() => ({ action: 'deny' }))
  win.webContents.on('will-navigate', event => event.preventDefault())
  ipcMain.handle('lesson:read', event => {
    if (event.senderFrame !== win.webContents.mainFrame) throw Error('Unexpected frame')
    return { name, result }
  })
  win.on('closed', () => app.quit())
  await win.loadFile(local(renderer === 'vanilla' ? './index.html' : '../renderers/dist/' + renderer + '.html'))
  if (check) {
    const displayed = await win.webContents.executeJavaScript('document.querySelector("pre")?.textContent')
    console.log(displayed)
    app.exit(displayed === result ? 0 : 1)
  }
}
