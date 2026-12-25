import { createServer } from 'node:http'
import { readFile } from 'node:fs/promises'
import { createProtocol } from '../index.mjs'

// Allow local descriptions and a fixed anonymous lookup. Never forward arbitrary
// commands to a shared client or share personal accounts between visitors.
const files = new Map([
  ['/', 'index.html'],
  ['/page.mjs', 'page.mjs'],
  ['/client.mjs', 'client.mjs'],
])
export function demoServer(client = createProtocol()) {
  let lookup
  async function spacewar() {
    if (!lookup) {
      lookup = (async () => {
        const connected = await client.request({ method: 'connect', mode: 'anonymous' })
        if (!connected.ok) return connected
        try {
          return await client.request({ method: 'app', appId: 480 })
        } finally {
          await client.request({ method: 'disconnect' })
        }
      })().finally(() => {
        lookup = undefined
      })
    }
    return lookup
  }
  const server = createServer(async (req, res) => {
    res.setHeader('Cache-Control', 'no-store')
    res.setHeader(
      'Content-Security-Policy',
      "default-src 'self'; frame-ancestors 'none'; base-uri 'none'; form-action 'none'",
    )
    res.setHeader('X-Content-Type-Options', 'nosniff')
    function reject(code) {
      res.writeHead(code)
      res.end()
    }
    const host = '127.0.0.1:' + server.address().port
    if (req.headers.host !== host) return reject(403)
    try {
      if (req.method === 'GET' && files.has(req.url)) {
        const file = await readFile(new URL(files.get(req.url), import.meta.url))
        res.setHeader(
          'Content-Type',
          req.url === '/' ? 'text/html; charset=utf-8' : 'text/javascript; charset=utf-8',
        )
        return res.end(file)
      }
      if (req.method !== 'POST' || req.url !== '/protocol') return reject(404)
      if (req.headers.origin !== 'http://' + host || req.headers['content-type'] !== 'application/json')
        return reject(403)
      let body = ''
      for await (const chunk of req) {
        if (chunk.length + body.length > 1024) return reject(413)
        body += chunk.toString('utf8')
      }
      let input
      try {
        input = JSON.parse(body)
      } catch {
        return reject(400)
      }
      // Only these three operations are available to the demo page.
      if (input?.method === 'Steam.Protocol.Catalog') input.method = 'catalog'
      if (input?.method === 'Steam.Protocol.Describe') input.method = 'describe'
      if (input?.method === 'Steam.Protocol.App') input.method = 'app'
      let result
      if (input?.method === 'catalog' && Object.keys(input).every((k) => k === 'method' || k === 'service'))
        result = await client.request({ method: 'catalog', service: input.service })
      else if (
        input?.method === 'describe' &&
        Object.keys(input).every((k) => ['method', 'operation', 'event'].includes(k))
      )
        result = await client.request({
          method: 'describe',
          operation: input.operation,
          event: input.event === true,
        })
      else if (input?.method === 'app' && input.appId === 480 && Object.keys(input).length === 2)
        result = await spacewar()
      else return reject(403)
      res.setHeader('Content-Type', 'application/json')
      res.end(JSON.stringify(result))
    } catch {
      reject(500)
    }
  })
  server.once('close', () => client.close())
  return server
}

if (import.meta.main) {
  demoServer().listen(8788, '127.0.0.1', () => console.log('Open http://127.0.0.1:8788'))
}
