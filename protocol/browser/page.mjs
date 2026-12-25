import { Steam } from './client.mjs'
const button = document.querySelector('button')
const status = document.querySelector('[role=status]')
button.addEventListener('click', async () => {
  button.disabled = true
  status.textContent = 'Connecting to Steam…'
  try {
    const response = await Steam.Protocol.App(480)
    status.textContent = response.ok
      ? `${response.result.name} · ${response.result.platforms.join(', ')}`
      : response.error.message
  } catch {
    status.textContent = 'Could not reach the local server.'
  } finally {
    button.disabled = false
  }
})
