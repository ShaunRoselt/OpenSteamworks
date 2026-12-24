const { contextBridge, ipcRenderer } = require('electron')
contextBridge.exposeInMainWorld('steamExample', {
  start: () => ipcRenderer.invoke('steam-example', 'start'),
  status: () => ipcRenderer.invoke('steam-example', 'status'),
  profile: () => ipcRenderer.invoke('steam-example', 'profile'),
})
