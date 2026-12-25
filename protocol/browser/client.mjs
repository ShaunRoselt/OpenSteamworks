// A web page always sends requests to its own application server.
export function createBrowserProtocol(path = '/protocol') {
  const endpoint = new URL(path, location.href)
  if (endpoint.origin !== location.origin) throw new TypeError('Use a same-origin route')
  return {
    App(appId) {
      return this.request({ method: 'Steam.Protocol.App', appId })
    },
    Catalog(service) {
      return this.request({ method: 'Steam.Protocol.Catalog', service })
    },
    Describe(operation) {
      return this.request({ method: 'Steam.Protocol.Describe', operation })
    },
    async request(input, { signal } = {}) {
      const response = await fetch(endpoint, {
        method: 'POST',
        mode: 'same-origin',
        credentials: 'same-origin',
        redirect: 'error',
        cache: 'no-store',
        signal,
        headers: { 'Content-Type': 'application/json' },
        body: JSON.stringify(input),
      })
      if (!response.ok) throw Error(`Protocol endpoint returned HTTP ${response.status}`)
      return response.json()
    },
  }
}

export const Steam = Object.freeze({
  get Protocol() {
    return createBrowserProtocol()
  },
})
