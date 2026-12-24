import { invoke } from '@tauri-apps/api/core'

const output = document.createElement('pre')
output.textContent = await invoke<string>('steam_lesson')
document.body.append(output)
