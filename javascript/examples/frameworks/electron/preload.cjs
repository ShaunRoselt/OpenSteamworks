const { contextBridge, ipcRenderer } = require('electron')
contextBridge.exposeInMainWorld('lesson', { read: () => ipcRenderer.invoke('lesson:read') })
