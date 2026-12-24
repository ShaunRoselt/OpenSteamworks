import { createBrowserProtocol } from './client.mjs'
const client = createBrowserProtocol()
const button = document.querySelector('button')
const status = document.querySelector('[role=status]')
button.addEventListener('click', async () => {
  button.disabled = true
  status.textContent = 'Connecting to Steam…'
  try {
    const response = await client.request({ method: 'app', appId: 480 })
    status.textContent = response.ok
      ? `${response.result.name} · ${response.result.platforms.join(', ')}`
      : response.error.message
  } catch {
    status.textContent = 'Could not reach the local server.'
  } finally {
    button.disabled = false
  }
})
