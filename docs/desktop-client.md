# Steam in JavaScript and TypeScript desktop apps

The desktop client runs in Node.js or the Electron main process. It loads the native library using Koffi. The same client is available to [JavaScript](../javascript/README.md) and [TypeScript](../typescript/README.md). All low-level methods remain available through `steam.raw`.

## First run

1. Complete the [desktop build](start.md). Use the same architecture for Node, the OpenSteamworks library and the Steam runtime.
2. From the repository root, run `npm ci --prefix javascript`.
3. Sign in to Steam. Run `node javascript/live.cjs 480`. Your Steam profile may show Spacewar running.

This read-only check verifies the signed-in player, friend count, Cloud availability, Workshop subscriptions and current player count. With App ID 480 it also reads Spacewar’s Winner achievement and Quickest Win leaderboard. An empty Workshop list is fine. To check subscriptions for your own game, pass its App ID instead.

## Start a session

In a file beside the JavaScript tutorial, use the following pattern.

```js
import { init } from './index.cjs'

using steam = init(480)
const me = steam.localplayer.getSteamId()
console.log(steam.localplayer.getName(), steam.friends.count())
console.log(steam.apps.currentGameLanguage())
console.log(await steam.stats.currentPlayers())
```

`using` calls `close()` at the end of the scope. In Electron, keep the session alive for the lifetime of the application and call `close()` on quit. In an app launched through Steam, use `init()` to keep the App ID assigned by Steam. A numeric argument such as `init(480)` is equivalent to `init({ appId: 480 })`. An ID mismatch stops initialization.

The client processes events every 16 ms. If your engine already has an update loop, use `init({ interval: 0 })` and keep calling `steam.poll()` every frame, including while waiting for a promise. Avoid the blocking `raw.WaitFor…` example helpers in a running event loop because they consume callbacks.

IDs for players, Workshop items and leaderboard handles are `bigint`. Keep them as integers in code. Convert them to decimal strings at a JSON boundary.

## Read stats and leaderboards

```js
const achievement = steam.achievement.get('ACH_WIN_ONE_GAME')
console.log(achievement?.displayName, achievement?.unlocked)
const board = await steam.leaderboards.find('Quickest Win')
if (board) console.log(await steam.leaderboards.scores(board.handle, 1, 5))
```

`achievement.list()` returns the current app’s achievements. `await achievement.percentages()` retrieves global unlock percentages. Use `stats.get(name, 'int')` or `stats.get(name, 'float')` with a stat configured in Steamworks. In a test app, `stats.set(name, value, type)` stages a value and `await stats.store()` waits for Steam’s acknowledgement. `achievement.activate(name)` and `achievement.clear(name)` include the store step. `leaderboards.uploadBest(handle, score)` submits a score using the board’s keep-best policy. Only use write operations on data you intend to change.

## Read a Cloud save

```js
const cloud = steam.cloud
if (cloud.isEnabledForAccount() && cloud.isEnabledForApp()) {
  console.log(cloud.quota())
  if (cloud.fileExists('settings.json')) {
    const settings = JSON.parse(cloud.readFile('settings.json'))
    console.log(settings.language)
  }
}
```

Use `writeFile(name, text)` for UTF-8 or `writeBytes(name, bytes)` for binary saves. Check the returned boolean. A successful write confirms a local Steam Cloud operation. Check a second device to verify synchronization. See the [Cloud lesson](game-examples.md) before testing changes.

## Browse Workshop items

```js
const workshop = steam.workshop
const ids = workshop.getSubscribedItems()
for (const id of ids) {
  const info = workshop.installInfo(id)
  console.log(id, workshop.state(id), info?.folder)
}
const { items } = await workshop.getItems(ids.slice(0, 50))
for (const item of items) {
  if (item) console.log(item.title, item.tags, item.numUpvotes)
}
```

For public browsing, call `getAllItems(1, 0, 0, appId, appId, { searchText: 'map' })`. Use `getItem(id)` for a known item. Access restrictions can leave a result empty. The client copies the returned fields before releasing the query, including on failure.

- `subscribe(id)` and `unsubscribe(id)` change subscriptions. `download(id)` starts a download. Poll `state(id)`, `downloadInfo(id)` and `installInfo(id)` for completion. Treat downloaded content as untrusted.
- `getUserItemVote(id)` reads a vote. `setUserItemVote(id, up)` and `setFavorite(id, enabled)` change the signed-in user’s Workshop choices. Use `getUserItems(me.accountId, 3)` to query favourites.
- `createItem()` creates an actual Workshop item. Save its `itemId` before uploading so a retry can resume it. Pass that ID to `updateItem` with a title, description, tags, absolute content directory and visibility. For a private item use `visibility: 2`. Check `needsToAcceptAgreement` after creation and updates. See [Valve’s Workshop publishing guide](https://partner.steamgames.com/doc/features/workshop/implementation).

## Events, app information and controllers

```js
const { callback } = steam
const handler = callback.register(callback.SteamCallback.PersonaStateChange, change => {
  if (change.steamId === steam.localplayer.getSteamId().steamId64) {
    console.log(steam.localplayer.getName())
  }
})
// Disconnect when the view closes.
handler.disconnect()
```

Use `localplayer.setRichPresence(key, value)` for a game status. Remove only that key with `setRichPresence(key, null)`. `utils.isSteamRunningOnSteamDeck()` checks the SDK hardware type. `utils.showFloatingGamepadTextInput(mode, x, y, width, height)` asks Steam for a keyboard at the focused field.

`apps.isSubscribedApp(id)`, `apps.isAppInstalled(id)` and `apps.appInstallDir(id)` check the signed-in user’s license and local installation. The optional `apps.getAppName(id)` and `apps.getAppData(id, 'name')` helpers use the Steam client’s historical `STEAMAPPS_INTERFACE_VERSION001` interface on 64-bit machines. This name lookup is outside the current SDK’s documented method set. It can return `null` when unavailable. Keep a fallback name in your own catalogue.

## Verify a player on your server

Use a fresh service identity supplied by your trusted backend. Send the ticket only to that backend over HTTPS. Keep your API key on the server. The client and server must use the same identity. See [Valve’s ticket documentation](https://partner.steamgames.com/doc/webapi/ISteamUserAuth#AuthenticateUserTicket).

```js
// Client. The application supplies identity and sendToServer.
const ticket = await steam.auth.getAuthTicketForWebApi(identity, 10)
try {
  await sendToServer(ticket.getBytes())
} finally {
  ticket.cancel()
}
```

```js
// Server. The server looks up the expected identity for this sign-in attempt.
const player = await verifyAuthTicket(ticketBytes, {
  appId: Number(process.env.GAME_APP_ID),
  identity: expectedIdentity,
  key: process.env.STEAM_PUBLISHER_KEY,
})
```

Import `verifyAuthTicket` from the same package. Use the returned Steam ID as the verified identity. Expire sign-in challenges after use. Never log ticket bytes, API keys or request URLs containing tickets.

## Package a game

Run `npm pack ./javascript` from the checkout root to create a local package. Install that archive in your application. Copy your platform’s OpenSteamworks bridge and Steam runtime beside the executable or to Electron’s resources directory. You can also point `OPENSTEAMWORKS_LIBRARY` to an absolute bridge path. The package contains JavaScript and types. Native binaries are separate.

Keep Steam calls in the main process. Expose individual actions through a preload script, as in the [Electron example](../javascript/examples/frameworks/electron/window.mjs). A browser can use a game backend for Web API features. It has no direct desktop SDK session.
