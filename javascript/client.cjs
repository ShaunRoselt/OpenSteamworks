'use strict'
const { callbacks } = require('./api.json')
const { integer, string, text, player, record } = require('./records.cjs')

const SteamCallback = Object.freeze(
  Object.fromEntries(Object.entries(callbacks).map(([name, id]) => [name.replace(/_t$/, ''), id])),
)

function desktop(session, dispose) {
  const { raw, request, onEvent } = session
  const appId = () => raw.ISteamUtils_GetAppID()
  const localId = () => raw.ISteamUser_GetSteamID()
  const authTickets = new Map()
  const listeners = new Set()

  // These callbacks are broadcasts, so a SteamAPICall_t promise cannot match them.
  function wait(name, start, match, timeout = 15000) {
    const callback = callbacks[name]
    return new Promise((resolve, reject) => {
      const stop = onEvent((event) => {
        if (event.id !== callback) return
        try {
          if (event.failed) throw Error(name + ' failed')
          const view = record(raw, name, event.data)
          if (match(view)) {
            finish()
            resolve(view.check())
          }
        } catch (error) {
          abort(error)
        }
      })
      const timer = setTimeout(() => abort(Error(name + ' timed out')), timeout)
      function finish() {
        clearTimeout(timer)
        listeners.delete(abort)
        stop()
      }
      function abort(error) {
        finish()
        reject(error)
      }
      listeners.add(abort)
      try {
        if (!start()) abort(Error('Steam rejected ' + name))
      } catch (error) {
        abort(error)
      }
    })
  }
  dispose(() => {
    for (const abort of listeners) abort(Error('Steam session closed'))
    for (const cancel of authTickets.values()) cancel()
  })

  const auth = {
    async getAuthTicketForWebApi(identity, timeoutSeconds = 10) {
      string(identity, 255)
      if (!Number.isFinite(timeoutSeconds) || timeoutSeconds <= 0 || timeoutSeconds > 300)
        throw RangeError('Invalid ticket timeout')
      let handle = 0,
        bytes
      const cancel = () => {
        if (!handle) return
        authTickets.delete(handle)
        bytes?.fill(0)
        raw.ISteamUser_CancelAuthTicket(handle)
        handle = 0
      }
      try {
        const ticket = await wait(
          'GetTicketForWebApiResponse_t',
          () => {
            handle = raw.ISteamUser_GetAuthTicketForWebApi(identity)
            if (handle) authTickets.set(handle, cancel)
            return handle
          },
          (view) => view.u32('m_hAuthTicket') === handle,
          timeoutSeconds * 1000,
        )
        if (!handle) throw Error('Steam session closed')
        const count = ticket.i32('m_cubTicket'),
          payload = ticket.field('m_rgubTicket')
        if (count <= 0 || count > payload.length) throw Error('Invalid Steam ticket length')
        bytes = Buffer.from(payload.subarray(0, count))
        payload.fill(0)
        return {
          getBytes() {
            if (!handle) throw Error('Steam ticket cancelled')
            return Buffer.from(bytes)
          },
          cancel,
          [Symbol.dispose]: cancel,
        }
      } catch (error) {
        cancel()
        throw error
      }
    },
  }
  const callback = {
    SteamCallback,
    register(id, listener) {
      if (!Object.values(SteamCallback).includes(id) || typeof listener !== 'function')
        throw TypeError('Invalid Steam callback')
      const disconnect = onEvent((event) => {
        if (event.id !== id) return
        if (id === SteamCallback.PersonaStateChange) {
          const view = record(raw, 'PersonaStateChange_t', event.data)
          listener({ steamId: view.u64('m_ulSteamID'), changeFlags: view.i32('m_nChangeFlags') })
        } else if (
          id === SteamCallback.SteamServersDisconnected ||
          id === SteamCallback.SteamServerConnectFailure
        ) {
          const retry = id === SteamCallback.SteamServerConnectFailure
          const view = record(
            raw,
            retry ? 'SteamServerConnectFailure_t' : 'SteamServersDisconnected_t',
            event.data,
          )
          listener({
            result: view.i32('m_eResult'),
            ...(retry ? { stillRetrying: view.flag('m_bStillRetrying') } : {}),
          })
        } else listener(event)
      })
      return { disconnect, [Symbol.dispose]: disconnect }
    },
  }
  const localplayer = {
    getSteamId: () => player(localId()),
    getName: () => raw.ISteamFriends_GetPersonaName(),
    isLoggedOn: () => !!raw.ISteamUser_BLoggedOn(),
    setRichPresence: (key, value) =>
      !!raw.ISteamFriends_SetRichPresence(string(key, 63), value == null ? null : string(value, 255, true)),
    getRichPresence: (key) => raw.ISteamFriends_GetFriendRichPresence(localId(), string(key, 63)),
    clearRichPresence: () => raw.ISteamFriends_ClearRichPresence(),
  }
  const friends = {
    count: () => raw.ISteamFriends_GetFriendCount(4),
    list() {
      const count = friends.count()
      if (count < 0) throw Error('Steam friends unavailable')
      return Array.from({ length: count }, (_, i) => {
        const steamId = raw.ISteamFriends_GetFriendByIndex(i, 4)
        return { ...player(steamId), name: raw.ISteamFriends_GetFriendPersonaName(steamId) }
      })
    },
  }
  const apps = {
    appId,
    appBuildId: () => raw.ISteamApps_GetAppBuildId(),
    currentGameLanguage: () => raw.ISteamApps_GetCurrentGameLanguage(),
    currentBetaName() {
      const name = Buffer.alloc(1024)
      return raw.ISteamApps_GetCurrentBetaName(name, name.length) ? text(name) : null
    },
    isAppInstalled: (id) => !!raw.ISteamApps_BIsAppInstalled(integer(id, 1)),
    isSubscribed: () => !!raw.ISteamApps_BIsSubscribed(),
    isSubscribedApp: (id) => !!raw.ISteamApps_BIsSubscribedApp(integer(id, 1)),
    appInstallDir(id) {
      const path = Buffer.alloc(32768)
      return raw.ISteamApps_GetAppInstallDir(integer(id, 1), path, path.length) ? text(path) : ''
    },
    getAppData(id, key) {
      return require('./app-info.cjs')(raw, integer(id, 1), key)
    },
    getAppName(id) {
      return apps.getAppData(id, 'name')
    },
    dlc() {
      const app = Buffer.alloc(4),
        installed = Buffer.alloc(1),
        name = Buffer.alloc(1024)
      const items = []
      for (let i = 0, count = raw.ISteamApps_GetDLCCount(); i < count; i++) {
        if (raw.ISteamApps_BGetDLCDataByIndex(i, app, installed, name, name.length))
          items.push({ appId: app.readUInt32LE(), available: !!installed[0], name: text(name) })
      }
      return items
    },
  }
  const utils = {
    // SDK 1.65 exposes k_ESteamHardwareTypeSteamDeck through the hardware enum.
    isSteamRunningOnSteamDeck: () => raw.ISteamUtils_IsRunningOnSteamHardware() === 1,
    hardwareType: () => raw.ISteamUtils_IsRunningOnSteamHardware(),
    batteryPower: () => raw.ISteamUtils_GetCurrentBatteryPower(),
    isBigPicture: () => !!raw.ISteamUtils_IsSteamInBigPictureMode(),
    async showFloatingGamepadTextInput(mode, x, y, width, height) {
      return !!raw.ISteamUtils_ShowFloatingGamepadTextInput(
        integer(mode, 0, 3),
        ...[x, y, width, height].map((v) => integer(v, 0, 0x7fffffff)),
      )
    },
    dismissFloatingGamepadTextInput: () => !!raw.ISteamUtils_DismissFloatingGamepadTextInput(),
  }
  return {
    auth,
    callback,
    apps,
    localplayer,
    friends,
    utils,
    cloud: require('./cloud.cjs')(raw),
    workshop: require('./workshop.cjs')(raw, request, appId, dispose),
    ...require('./stats.cjs')(raw, request, appId, wait),
  }
}
module.exports = desktop
