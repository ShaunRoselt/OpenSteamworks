# Steam Client Protocol

The optional client makes its own connection to Steam. For example, a launcher can show a library and receive a friend's message while the desktop Steam client is closed. A game that only needs its own achievements or Workshop items can keep using the [desktop SDK](start.md). The [Web API](web.md) handles HTTP requests separately.

The module works without a Steamworks SDK download, `steam_appid.txt`, publisher key or running game. Each account starts a fresh connection. Signing in to the desktop Steam client does not give this module access to that account.

## Try the anonymous example

1. Install current Node.js and the tools listed in your [language tutorial](languages.md). Use Node.js 26 for the examples. Open a terminal in the repository root.
2. Install the optional module with `npm ci --prefix protocol --ignore-scripts`.
3. Run one example. The first command prints the protocol version and supported methods offline. The second signs in anonymously, looks up App ID 480 and disconnects.

```sh
python3 tools/protocol.py javascript
python3 tools/protocol.py javascript --live
```

Use `py` instead of `python3` on Windows if needed. Replace `javascript` with the folder name of your language. Look for `"ok":true` and `"name":"Spacewar"` in the last response. The lookup never launches Spacewar. If Steam is unavailable, read `error.code` and `error.message`.

### Choose your setup

| Languages | What runs the connection |
| --- | --- |
| JavaScript, TypeScript, Haxe targeting Node.js | Import the module in a trusted Node.js process. See the [package tutorial](../protocol/README.md). |
| C#, F#, Visual Basic | Reference the same [optional .NET project](../csharp/protocol/SteamProtocol.csproj). |
| Java, Kotlin, Scala, Groovy, Clojure | Compile the [Java client](../java/protocol/SteamProtocol.java) with the language adapter. |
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

1. Send `{"method":"connect","account":"home","mode":"qr"}`. Show `result.qrImage` as a PNG data URL in your own local window. Never log it or send it to someone else.
2. Ask for `{"method":"status","account":"home"}` about once a second. Remove the image when the state leaves `approval`. A successful connection moves through `connecting` to `online`. If the code expires, start again.
3. Send `{"method":"library","account":"home","limit":10}` to see ten games. Wait for `friendsReady` before requesting friends or using chat.
4. To add a second account, repeat approval under another local label. Include the matching label on every call. Each label has its own connection and event queue. The default label is `default`.
5. Call `disconnect` when done, including when the user cancels approval. Close the entire client on application exit.

No password, Steam Guard code, browser cookie or saved token is required as input. The connection uses an in-memory approval and has no resume file. Protect the process, the screen and its replies as private account data. A client instance is for one owner only. Never use a caller-provided account label as server authorization.

## Request reference

Object bindings take a request object. Text bindings take one compact UTF-8 JSON object. A successful reply is `{"ok":true,"result":...}`. A failure is `{"ok":false,"error":{"code":"offline","message":"Wait for an online connection"}}`. A Steam result number may appear in `error.result`. Worker requests are limited to 64 KiB and replies to 8 MiB. The [TypeScript declarations](../protocol/index.d.mts) describe each field.

| Method | Input and effect |
| --- | --- |
| `info` | Read protocol version and method names offline. |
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

Send `{"method":"events","limit":50}` regularly. Each reply includes `events` and `dropped`. The queue retains the newest 256 entries per label. If older entries were dropped, refresh the relevant list or message history. Handle `state`, `friendsReady`, `persona`, `relationship`, `inventory` and `message`. A message includes the friend's ID, text, direction, timestamp and ordinal. Render untrusted names and chat as text. After an unexpected disconnect, check `status` and start a new connection if the owner requests one.

### Use a browser

Run `npm run --prefix protocol browser` and open [the local page](http://127.0.0.1:8788). The [browser adapter](../protocol/browser/client.mjs) sends a same-origin request to a [loopback server](../protocol/browser/server.mjs). That example accepts one anonymous Spacewar lookup. It exposes no personal operations.

For a hosted service, run the worker in a trusted backend. Authenticate each visitor, isolate their client, validate each allowed action, limit requests and close the client at logout. Never give a public endpoint unrestricted access to a shared worker. The backend needs an outbound connection to Steam. It can run without the desktop client.

### Package and test

The example runner sets `OPENSTEAMWORKS_NODE` and `OPENSTEAMWORKS_PROTOCOL_WORKER`. In a packaged application set both to trusted absolute paths for your installed Node.js executable and [worker.mjs](../protocol/worker.mjs). The checkout defaults are `node` and `protocol/worker.mjs` relative to the working directory. For Node.js and Electron you can import the [package](../protocol/) directly.

`npm test --prefix protocol` exercises offline sign-in state transitions, profile data, friends, messages, the stats codec, the private worker and browser restrictions. `npm run --prefix protocol live` checks a real anonymous connection. Add `-- --qr` to request and cancel a real QR challenge without displaying the code or signing in. An offline pass does not verify permissions or live account actions.

This is an unofficial implementation of the operations above. It is separate from Valve's Steamworks SDK and does not implement every internal Steam client message. The transport dependencies are pinned in the [package lock](../protocol/package-lock.json). Changes to Steam's network services or game schemas may require updates.
