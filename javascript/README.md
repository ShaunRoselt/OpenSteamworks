# OpenSteamworks for JavaScript and TypeScript

Use Node.js 20 or later or an Electron main process. Run `npm ci` in this directory. To use the package from another project, run `npm install /path/to/OpenSteamworks/javascript` there. The TypeScript declarations ship in the package.

## Web API

```js
const { web, routes } = require('opensteamworks')
async function news() {
  return web(routes.ISteamNews_GetNewsForApp_v2, { appid: 440, count: 3 })
}
```

Web requests use Node’s fetch. The third argument accepts `{ key, partner, signal, bytes }`. Use `bytes: true` for binary data or JSON containing unquoted integers beyond the JavaScript safe range. Only send publisher keys from a trusted server.

## Client

[Build the bridge](https://github.com/ShaunRoselt/OpenSteamworks#build-the-native-libraries) and set `OPENSTEAMWORKS_LIBRARY` to its absolute path, or pass `library` to init. Steam must be running. For a local test, pass your App ID as an integer. When launched by Steam, use its configured App ID.

```js
const { init } = require('opensteamworks')
async function example() {
  const steam = init()
  try {
    console.log(steam.raw.ISteamFriends_GetPersonaName())
    const event = await steam.request('ISteamUserStats_GetNumberOfCurrentPlayers')
    const offset = steam.raw.OffsetOf('NumberOfCurrentPlayers_t', 'm_cPlayers')
    console.log(event.data.readInt32LE(offset))
  } finally {
    steam.close()
  }
}
```

The automatic callback interval is 16 ms. For a game loop, set `interval: 0` and call `steam.poll()` every frame. `steam.onEvent(fn)` returns an unsubscribe function. `request` pairs the handle with its expected result type and has a 60-second timeout. Inspect the returned SDK record for application-level errors. For server mode, pass `server: { ip, gamePort, queryPort, mode, version }`.

Use bigint for 64-bit arguments, including PublishedFileId. Buffer storage passed by pointer must be large enough for the native operation. Keep it alive until Steam finishes with it. Use `load()` for the complete low-level API when managing initialization and dispatch yourself.

## Electron

Load the package once in the main process. Place the bridge and matching Valve runtime side by side in `process.resourcesPath` outside the ASAR. Keep Koffi’s matching native module unpacked. Expose narrow IPC operations such as reading a display name. Never forward arbitrary native calls, pointers or keys from a renderer.

Run `npm test` after building the bridge. For a live read, run `node live.cjs 480` with the Steam client running. App 480 is the Spacewar test application. Steam can display this activity.
