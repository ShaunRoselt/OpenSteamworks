import { createServer } from 'node:http'
import { readFile } from 'node:fs/promises'
import { routes, web } from '../../../index.cjs'

const page = await readFile(new URL('./index.html', import.meta.url))

// Expose just one public read. A visitor cannot choose the upstream URL or API.
export const server = createServer(async (request, response) => {
  if (request.method !== 'GET') return response.writeHead(405).end()
  if (request.url === '/') {
    return response.writeHead(200, { 'Content-Type': 'text/html; charset=utf-8' }).end(page)
  }
  if (request.url !== '/time') return response.writeHead(404).end()

  try {
    const info = await web(routes.ISteamWebAPIUtil_GetServerInfo_v1)
    response.writeHead(200, { 'Content-Type': 'application/json', 'Cache-Control': 'no-store' })
    response.end(JSON.stringify({ seconds: info.servertime }))
  } catch {
    response.writeHead(502).end('Steam did not return a time.')
  }
})

if (import.meta.main) {
  server.listen(8787, '127.0.0.1', () => console.log('Open http://127.0.0.1:8787'))
}
