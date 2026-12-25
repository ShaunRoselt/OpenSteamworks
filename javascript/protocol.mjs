import { createRequire } from 'node:module'
import { existsSync } from 'node:fs'

const require = createRequire(import.meta.url)
function resolveProtocol() {
  // In a source checkout the independent transport lives beside native/ and web/.
  if (
    existsSync(new URL('../CMakeLists.txt', import.meta.url)) &&
    existsSync(new URL('../protocol/contract.json', import.meta.url))
  )
    return '../protocol/index.mjs'
  try {
    return require.resolve('@opensteamworks/client-protocol')
  } catch {
    throw Error('Install the optional OpenSteamworks client protocol package alongside opensteamworks.')
  }
}
export const { Steam, createProtocol, methods, notifications } = require(resolveProtocol())
