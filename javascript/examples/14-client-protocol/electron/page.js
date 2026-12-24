const button = document.querySelector('button')
const statusLine = document.querySelector('[role=status]')
const code = document.querySelector('img')
const steam = window.steamExample
function clearCode() {
  code.hidden = true
  code.removeAttribute('src')
}
function result(reply) {
  if (!reply.ok) throw Error(reply.error.message)
  return reply.result
}
button.onclick = async () => {
  button.hidden = true
  statusLine.textContent = 'Requesting a sign-in code…'
  try {
    let state = result(await steam.start())
    if (state.qrImage) {
      code.src = state.qrImage
      code.hidden = false
      statusLine.textContent =
        'Scan with Steam Guard and approve only your own sign-in. Keep this code private.'
    }
    while (state.state === 'approval' || state.state === 'connecting') {
      await new Promise((resolve) => setTimeout(resolve, 1000))
      state = result(await steam.status())
      if (state.state === 'connecting') {
        clearCode()
        statusLine.textContent = 'Connecting…'
      }
    }
    clearCode()
    if (state.state !== 'online') throw Error(state.error?.message ?? 'Disconnected')
    const profile = result(await steam.profile())
    statusLine.textContent =
      'Signed in as ' + (profile.name || profile.steamId) + '. Close this window to disconnect.'
  } catch (error) {
    clearCode()
    statusLine.textContent = error.message + '. Close and reopen the example to try again.'
  }
}
