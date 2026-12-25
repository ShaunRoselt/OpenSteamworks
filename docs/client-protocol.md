# Steam Client Protocol

The optional client makes its own connection to Steam. For example, a launcher can show a library and receive a friend's message while the desktop Steam client is closed. A game that only needs its own achievements or Workshop items can keep using the [desktop SDK](start.md). The [Web API](web.md) handles HTTP requests separately.

The module works without a Steamworks SDK download, `steam_appid.txt`, publisher key or running game. Each account starts a fresh connection. Signing in to the desktop Steam client does not give this module access to that account.

## Try the anonymous example

1. Install current Node.js and the tools listed in your [language tutorial](languages.md). Use Node.js 26 for the examples. Open a terminal in the repository root.
2. Install the optional module with `npm ci --prefix protocol --ignore-scripts`.
3. Run one example. The first command lists Steam Workshop calls and the fields for a vote, then identifies a game server request offline. It never votes. The second signs in anonymously, looks up App ID 480 and disconnects.

```sh
python3 tools/protocol.py javascript
python3 tools/protocol.py javascript --live
```

Use `py` instead of `python3` on Windows if needed. Replace `javascript` with the folder name of your language. Look for `"ok":true` and `"name":"Spacewar"` in the last response. The lookup never launches Spacewar. If Steam is unavailable, read `error.code` and `error.message`.

### Choose your setup

| Languages | What runs the connection |
| --- | --- |
| JavaScript, TypeScript, Haxe targeting Node.js | Import the module in a trusted Node.js process. See the [package tutorial](../protocol/README.md). |
| C#, F#, Visual Basic | Reference the same [OpenSteamworks .NET project](../csharp/OpenSteamworks.csproj). |
| Java, Kotlin, Scala, Groovy, Clojure | Compile the [Java sources](../java/src/main/java/org/opensteamworks/) with the language adapter. |
| Python, Ruby, PHP, Perl, Rust, Go, Dart, GDScript, Haskell, OCaml | Use the language's process interface. The examples launch a private worker. |
| Ada, C, C++, Common Lisp, Crystal, D, Delphi, Fortran, Free Pascal, Julia, LuaJIT, Lua 5.5, Nim, Objective-C, Odin, Swift, Zig | Build the shared library below. It starts the same worker through private pipes. |

### Build the optional shared library

Use a C17 compiler and CMake on Windows, macOS or Linux. The following builds only the client transport. Add `-DOSW_PROTOCOL=ON` to an existing SDK build to build both.

```sh
cmake -S . -B build/protocol -DOSW_NATIVE=OFF -DOSW_WEB=OFF -DOSW_PROTOCOL=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build/protocol --config Release
ctest --test-dir build/protocol -C Release --output-on-failure
python3 tools/protocol.py c --live
```

The runner uses `build/protocol` or its `Release` subfolder. For a custom build use `--lib-dir path/to/build`. Match the library architecture to the calling application. Distribute `opensteamprotocol.dll`, `libopensteamprotocol.dylib` or `libopensteamprotocol.so` alongside the application, plus the worker, its production dependencies and a compatible Node.js runtime. The worker can use a different architecture from your application when the operating system supports both. A separate Node.js process requires a host that allows launching programs. Use a backend on browsers, mobile devices and restricted hosts.

The [C interface](../protocol/native/protocol.h) provides `osw_ProtocolOpen`, `osw_ProtocolRequest` and `osw_ProtocolClose`. Check for a null handle, serialize calls per handle and copy the reply before the next call or close. Run blocking requests away from your UI or game loop. Closing the handle releases its worker. Other bindings use the same commands and reply format.

## Try a personal account

Run the [desktop sign-in example](../javascript/examples/14-client-protocol/electron/) with a current Electron installation.

```sh
electron javascript/examples/14-client-protocol/electron/main.mjs
```

Click **Show my sign-in code**. Scan the QR image in Steam Guard on your own phone. Check the sign-in details before approving. The window shows your display name. Close it to disconnect. Add `--check` to test loading the window without asking Steam to sign in.

### Build your own sign-in screen

1. Send `{"method":"Steam.Protocol.Connect","account":"home","mode":"qr"}`. Show `result.qrImage` as a PNG data URL in your own local window. Never log it or send it to someone else.
2. Ask for `{"method":"Steam.Protocol.Status","account":"home"}` about once a second. Remove the image when the state leaves `approval`. A successful connection moves through `connecting` to `online`. If the code expires, start again.
3. Send `{"method":"Steam.Protocol.Library","account":"home","limit":10}` to see ten games. Wait for `friendsReady` before requesting friends or using chat.
4. To add a second account, repeat approval under another local label. Include the matching label on every call. Each label has its own connection and event queue. The default label is `default`.
5. Call `disconnect` when done, including when the user cancels approval. Close the entire client on application exit.

No password, Steam Guard code, browser cookie or saved token is required as input. The connection uses an in-memory approval and has no resume file. Protect the process, the screen and its replies as private account data. A client instance is for one owner only. Never use a caller-provided account label as server authorization.

## Use a named operation

Start each call with `Steam.Protocol`. In the JSON interface this is part of the `method` value. Keep service IDs in `operation` and event names unchanged. The original unqualified method names remain supported.

In JavaScript and TypeScript, import `Steam` from `opensteamworks`. Use `using client = Steam.Protocol.Open()` to own the connection. In Python, use `with Steam.Protocol.Open():`. The snippets below assume that the client is open. Each client is for one owner. For multiple owners create isolated clients with the low-level factory.

Each language can send the same request. The [operation index](client-operations.md) covers the client services, older messages and incoming notifications. The [coverage table](client-operations.md#coverage) distinguishes calls, incoming messages, provider-managed sign-in and restricted signatures.

Try these two offline commands in any binding. The first lists Steam Workshop methods and the second describes the fields of one of them. Neither sends a vote.

```json
{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}
```

```json
{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}
```

The reply contains `input`, the name of the request type, and `types`, its field definitions. For example, `publishedfileid` is a 64-bit integer and `vote_up` is a Boolean. Use a decimal string for that ID to preserve every digit.

After approving your own account, read its equipped avatar frame. Replace the example ID with `status.steamId` from the online account. Pass service fields inside `params`. The labels, operation name and any confirmation stay outside.

```json
{"account":"home","method":"Steam.Protocol.Player.GetAvatarFrame","params":{"steamid":"76561198000000001","language":"english"}}
```

Here is the same call in JavaScript after your `home` account is online.

```js
const current = await Steam.Protocol.Account('home').Status()
if (current.ok && current.result.steamId) {
  const response = await Steam.Protocol.Account('home').Player.GetAvatarFrame({
    steamid: current.result.steamId, language: 'english'
  })
  if (response.ok) console.log(response.result.avatar_frame?.name ?? 'No frame equipped')
  else console.warn(response.error.message)
}
```

For a connection called `home`, use the following to start receiving Workshop subscription events. Each `listen` replaces the previous selection. An empty list clears it. To receive initial notifications, provide `notifications` with the same list on `connect`. You can inspect an incoming message with `describe` and `"event":true`.

```json
{"method":"Steam.Protocol.Listen","account":"home","names":["PublishedFileClient.NotifyFileSubscribed","PublishedFileClient.NotifyFileUnsubscribed"]}
```

Call `events` to drain the queue. A one-way service event has `type` equal to `notification`, a `name` and decoded `data`. If Steam sends data the binding cannot decode, you receive `notificationError` with its name.

### Answer a request from Steam

Some messages require an answer from your app. The third result of the example shows `GameServerClient.QueryServerData` in `incomingRequests`. Inspect it offline to see what Steam asks for and which fields can go in your reply.

```json
{"method":"Steam.Protocol.Describe","operation":"GameServerClient.QueryServerData","event":true}
```

An authorized server can subscribe with `listen` and read the queue with `events`. Steam decides whether to send a request. Subscribing by itself will not create a server or trigger a query.

```json
{"method":"Steam.Protocol.Listen","account":"server","names":["GameServerClient.QueryServerData"]}
```

An event with `type` equal to `incoming` gives you a `name`, decoded `data` and a local `requestId`. Copy its name into `operation`. Use the same account label and the actual request ID from the event. For example, a server could return its current name and player count like this.

```js
const page = await Steam.Protocol.Request({ method: 'Steam.Protocol.Events', account: 'server' })
if (page.ok) {
  for (const item of page.result.events) {
    if (item.type !== 'incoming' || item.name !== 'GameServerClient.QueryServerData') continue
    const reply = await Steam.Protocol.Request({
      method: 'Steam.Protocol.Reply', account: 'server', operation: item.name,
      requestId: item.requestId,
      params: { ping_data: { server_name: server.name, num_players: server.playerCount } }
    })
    if (!reply.ok) console.warn(reply.error.message)
  }
}
```

Here `server` represents your running game server. Every binding accepts the same reply fields. Poll the queue promptly. A request can be answered once, within 20 seconds of arrival. Each account holds up to 64 pending requests. Removing the subscription, dropping the event or disconnecting invalidates its ID. A missing, expired or mismatched ID returns `expired`. An invalid reply field returns `invalid` and leaves time to correct the reply.

### Filtered records

Use `catalog` to discover what your installed client supports. `operations` lists direct calls. `notifications` lists everything you can subscribe to, including the subset in `incomingRequests`. `managed` lists QR sign-in helpers and `restricted` lists declarations available for inspection only. For a restricted name, `describe` returns the direction, input and result type names and a reason. No request is sent to Steam.

For a supported operation, `describe` reports `ownerOnly` when the client supplies the approved account's Steam ID. A different ID returns `owner`. When `filtered` is true, use the fields in `types`. The public record leaves out private or privileged fields.

- `Authentication.GetAuthSessionsForAccount` returns `count` for the approved user. `Authentication.EnumerateTokens` shows device status without token identifiers, usage addresses or location history.
- Steam Guard, market eligibility and email preferences rely on the approved connection. There is no cookie or email link token input.
- Family settings expose the decoded `settings` record without PIN material or recovery details. Treat these results as display data. The client does not verify the original signature. A lock or unlock event reports the change without disclosing a password.
- Remote device packet events show who sent a packet. The paired-device transport owns its contents. Site and broadcast operations omit private connection keys and reusable streaming credentials. Build and manifest operations omit depot keys and branch passwords.
- Moderation requests use Steam's normal locking behavior. Steam still checks whether the signed-in account can act for the app, partner or community.

To start QR approval with the service name, send `{"method":"Steam.Protocol.Authentication.BeginAuthSessionViaQR","account":"home"}`. Use `Authentication.PollAuthSessionStatus` with the same account to read the local approval state. The provider polls Steam. Both names follow the [personal account instructions](#build-your-own-sign-in-screen).


### Values, permissions and actions

- Use the field names returned by `describe`. Enums accept their declared names or numeric values. Replies use numbers for enums. Bytes are base64 strings. Use arrays for repeated fields. A field that is optional on the wire can still be required by Steam.
- `describe` identifies one-way sends, calls that expect a reply and incoming events. `allowAnonymous` means the client permits an anonymous attempt. Steam can still require a signed-in user or additional permissions. An `error.result` of 15 means access denied.
- For operations marked **confirm** in the index, get explicit confirmation before setting `"confirm":true` on the request. This includes purchases and permanent deletions. Do not automatically retry a payment, message or deletion after a timeout.
- The operation index covers the message exchange. Some flows need more work in your application. For instance, a Cloud upload exchanges file information with Steam and then transfers bytes to storage. A voice or broadcast session needs its own media implementation.
- Keep replies private. They can include chat content, account data, purchase receipts and temporary file URLs and transfer tokens. Send only the specific information the current user needs to the UI.

## Request reference

Object bindings take a request object. Text bindings take one compact UTF-8 JSON object. A successful reply is `{"ok":true,"result":...}`. A failure is `{"ok":false,"error":{"code":"offline","message":"Wait for an online connection"}}`. A Steam result number may appear in `error.result`. Worker requests are limited to 64 KiB and replies to 8 MiB. The [TypeScript declarations](../protocol/index.d.mts) describe each field.

| Method | Input and effect |
| --- | --- |
| `info` | Read protocol version and method names offline. |
| `catalog` | List named operations and notifications. Filter with an optional `service`. |
| `describe` | Look up an `operation` and its nested fields. Set `event` for notifications. |
| `listen` | Replace the list of selected notification and incoming request `names` on this account. |
| `reply` | Send one answer using the original `requestId`, `operation`, account and response `params`. |
| `appDetails` | Pass `appId` for developer, publisher, release date, languages, genres and depot IDs when available. |
| `package` | Pass `packageId` to read its app IDs and depots. |
| `productChanges` | Read the current change number. Supply `since` for changed app and package IDs. |
| `players` | Read the current player count for an `appId`. |
| `friendsPlaying` | Get friend IDs for an `appId`. |
| `ownedPackages` | Read the approved account's licensed package IDs. |
| `accounts` | List the connection states for this owner. |
| `connect` | Choose `mode` of `anonymous` or `qr`. |
| `status` | Read state, account label, approved Steam ID and `friendsReady`. |
| `disconnect` | Cancel approval or log off one label and remove it. |
| `events` | Drain up to `limit` events, from 1 to 100. The default is 50. |
| `app` | Pass `appId` to get a game's name, type and platforms. Anonymous access works for public data. |
| `profile` | Read your display name, avatar URL, state and current game. Supply a friend's `steamId` to read their available profile. |
| `library` | Read owned games and playtime in minutes. |
| `achievements` | Pass `appId` to read names, descriptions, unlock flags and available timestamps. |
| `stats` | Pass `appId` to read integer, floating-point and rate statistics. |
| `badges` | Pass `appId` for Steam level and regular and foil badge levels. |
| `friends` | List known relationships, display names and presence. Incoming requests have relationship `incoming`. |
| `setPresence` | Request `state` of `Online`, `Away`, `Busy`, `Snooze`, `Invisible`, `Offline`, `LookingToTrade` or `LookingToPlay`. |
| `invite` | Send one friend request to the selected `steamId`. |
| `accept`, `decline` | Respond to a pending invitation from `steamId`. |
| `conversations` | List recent direct conversations and unread counts. |
| `history` | Pass a friend's `steamId` and optional `limit` of 1–100. If `more` is true, pass the oldest message's `timestamp` and `ordinal` together as `before` for older messages. |
| `sendMessage` | Send plain `message` text to a friend's `steamId`. The limit is 2,048 UTF-8 bytes. |
| `markRead` | Acknowledge messages through a given `timestamp` for `steamId`. |

Use decimal **strings** for SteamID64 values and numbers for App IDs. Times are Unix seconds. For `library`, `achievements` and `stats`, `offset` starts at zero and `limit` defaults to 100 with a maximum of 500. Personal features depend on Steam permissions and the available game schema. The module reads achievement and stat data. To store your own game's progress use the SDK.

Only invoke actions such as invitations, presence changes and messages after a deliberate user action. A `requested` reply means the request was issued. Check later events for changes. After a timeout, inspect the current state before retrying a write.

### Receive events

Send `{"method":"Steam.Protocol.Events","limit":50}` regularly. Each reply includes `events` and `dropped`. Each account retains up to 256 entries or 6 MiB, whichever comes first. If older entries were dropped, refresh the relevant list or message history. Handle `state`, `friendsReady`, `persona`, `relationship`, `inventory` and `message`. A message includes the friend's ID, text, direction, timestamp and ordinal. Render untrusted names and chat as text. After an unexpected disconnect, check `status` and start a new connection if the owner requests one.

### Use a browser

Run `npm run --prefix protocol browser` and open [the local page](http://127.0.0.1:8788). The [browser adapter](../protocol/browser/client.mjs) sends a same-origin request to a [loopback server](../protocol/browser/server.mjs). That example allows offline `catalog` and `describe` lookups and an anonymous Spacewar lookup. It exposes no personal operations.

For a hosted service, run the worker in a trusted backend. Authenticate each visitor, isolate their client, validate each allowed action, limit requests and close the client at logout. Never give a public endpoint unrestricted access to a shared worker. The backend needs an outbound connection to Steam. It can run without the desktop client.

### Package and test

The example runner sets `OPENSTEAMWORKS_NODE` and `OPENSTEAMWORKS_PROTOCOL_WORKER`. In a packaged application set both to trusted absolute paths for your installed Node.js executable and [worker.mjs](../protocol/worker.mjs). The checkout defaults are `node` and `protocol/worker.mjs` relative to the working directory. For Node.js and Electron use `Steam.Protocol.Open()` from the main `opensteamworks` package with the optional runtime installed, or import the [standalone runtime](../protocol/) directly.

`npm test --prefix protocol` exercises offline sign-in state transitions, profile data, friends, messages, the stats codec, the private worker and browser restrictions. `npm run --prefix protocol live` checks a real anonymous connection. Add `-- --qr` to request and cancel a real QR challenge without displaying the code or signing in. An offline pass does not verify permissions or live account actions.

This is an unofficial implementation of the operations above. It is separate from Valve's Steamworks SDK and does not implement every internal Steam client message. The transport dependencies are pinned in the [package lock](../protocol/package-lock.json). Changes to Steam's network services or game schemas may require updates.

## Refresh the operation reference

Run `node tools/protocol-reference.mjs` after editing the contract. Add `--check` to verify the generated files without writing to them. To rebuild the schema itself, use a clean checkout of the [pinned declarations](https://github.com/SteamTracking/Protobufs/tree/b0fca8fcaa149fefd36969c0437227f67edb00ad) and run `node tools/protocol-schema.mjs /path/to/Protobufs` after installing the runtime dependencies. The schema generator checks the revision, clean source directory and declaration counts. Review changes in operation direction, client permissions, field types and notification handling before updating that pin.
