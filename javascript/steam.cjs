'use strict'
const names = require('./steam.json')

// Construct only the requested group. Importing the package needs neither
// a native library nor the optional protocol dependency.
function groups(target, rows, invoke) {
  for (const [group, entries] of Object.entries(rows)) {
    let methods
    Object.defineProperty(target, group, {
      enumerable: true,
      get() {
        return (methods ??= Object.freeze(
          Object.fromEntries(
            Object.entries(entries).map(([name, key]) => [name, (...args) => invoke(key, ...args)]),
          ),
        ))
      },
    })
  }
  return target
}

module.exports = function createSteam(api) {
  let session
  function active() {
    if (!session || session.closed) throw Error('Call Steam.Session.Init first')
    return session
  }
  function call(key, ...args) {
    if (key === 'ISteamFriends_GetFriendCount' && !args.length) args.push(4)
    return active().raw[key](...args)
  }
  const Session = groups(
    {
      Init(options) {
        if (session && !session.closed) throw Error('Steam session already open')
        session = api.init(options)
        return session
      },
      InitServer(ip, gamePort, queryPort, mode, version) {
        return Session.Init({ server: { ip, gamePort, queryPort, mode, version } })
      },
      Request(...args) {
        return active().request(...args)
      },
      OnEvent(listener) {
        return active().onEvent(listener)
      },
      get Helpers() {
        return active()
      },
      Shutdown() {
        session?.close()
        session = undefined
      },
      RunCallbacks() {
        active().poll()
      },
      get Raw() {
        return active().raw
      },
    },
    names.Session,
    call,
  )
  for (const name of Object.keys(require('./api.json').functions)) {
    if (
      !name.includes('_') &&
      !Object.hasOwn(Session, name) &&
      !Object.values(names.Session).some((group) => Object.values(group).includes(name))
    )
      Session[name] = (...args) => call(name, ...args)
  }
  for (const name of ['Version', 'IsSteamRunning', 'RestartAppIfNecessary', 'GetSteamInstallPath', 'Error'])
    Session[name] = (...args) => (session && !session.closed ? session.raw : api.load())[name](...args)
  const Web = groups(
    { Request: api.web, VerifyAuthTicket: api.verifyAuthTicket },
    names.Web,
    (key, ...args) => api.web(api.routes[key], ...args),
  )
  return Object.freeze({
    Session,
    Web,
    get Protocol() {
      return require('./protocol.mjs').Steam.Protocol
    },
  })
}
