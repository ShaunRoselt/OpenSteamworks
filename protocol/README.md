# OpenSteamworks client protocol

Use an independent Steam connection in a desktop app or a trusted backend. You can look up a game without installing the desktop Steam client, starting a game or signing into a personal account. Personal features require approval in Steam Guard. This is an optional, unofficial implementation of selected client operations.

## Try Spacewar

From an OpenSteamworks checkout with current Node.js, run the following commands.

```sh
npm ci --prefix protocol --ignore-scripts
npm test --prefix protocol
npm run --prefix protocol live
```

The tests work offline after installation. The last command connects anonymously and should print Spacewar and its supported operating systems. It does not launch the game.

## Use the module in your application

Run `npm install /path/to/OpenSteamworks/protocol` in your Node.js project. If you already use the main `opensteamworks` package, install the runtime alongside it and import `Steam` from `opensteamworks` as usual. Both entry points have TypeScript declarations. Keep this code in a trusted process such as the Electron main process.

```js
import { Steam } from '@opensteamworks/client-protocol'

using client = Steam.Protocol.Open()
const connection = await Steam.Protocol.Connect('anonymous')
if (!connection.ok) throw Error(connection.error.message)

const app = await Steam.Protocol.App(480)
if (!app.ok) throw Error(app.error.message)
console.log(app.result.name)
```

`using` closes the client at the end of the block. In a long-running app, keep the client alive and call `Steam.Protocol.Close()` on exit. Each instance belongs to one trusted owner. Use `Steam.Protocol.Catalog` to find services, `Steam.Protocol.Describe` to inspect their fields and `listen` to select incoming notifications. See the [operation index](https://github.com/ShaunRoselt/OpenSteamworks/blob/main/docs/client-operations.md). A local account label lets that owner switch between connections.

The [client protocol guide](https://github.com/ShaunRoselt/OpenSteamworks/blob/main/docs/client-protocol.md) covers every supported operation, the shared message format, QR approval, browser integration and examples for all 38 languages. `info` returns the methods supported by your installed version. Use `Steam.Protocol.Catalog` to discover incoming requests, managed sign-in and restricted names. Use `Steam.Protocol.Describe` for details before calling an operation. The [operation index](https://github.com/ShaunRoselt/OpenSteamworks/blob/main/docs/client-operations.md#coverage) explains the coverage and limits.

The SDK, desktop integration and Web API continue to work independently. This module has its own dependencies and release cycle. It does not expose arbitrary Steam packets, account credentials or login tokens.
