# OpenSteamworks

Use the Steamworks SDK and Steam Web API from 38 language folders. Each tutorial has 13 core examples and an optional client protocol example. Start with the SDK version, Steam’s clock and the player’s name. Then try achievements, leaderboards, Steam Cloud, Rich Presence, Workshop subscriptions, friends, DLC, language, battery and current players.

[Desktop client for JavaScript and TypeScript](docs/desktop-client.md) · [Framework examples](docs/frameworks.md) · [Game examples](docs/game-examples.md) · [Testing with Steam](docs/live-testing.md) · [Language versions before and after](docs/versions.md) · [Desktop setup](docs/start.md) · [All tutorials and example files](docs/languages.md) · [SDK methods](docs/sdk.md) · [Web API routes](docs/web.md) · [Using Steam events](docs/guide.md)

## Start with Steam

Use the same three paths in each [language tutorial](docs/languages.md). The [call guide](docs/steam.md) explains syntax and cleanup when switching languages.

| Task | Call |
| --- | --- |
| Read the local player’s name during a game | `Steam.Session.Friends.GetPersonaName()` |
| Ask Steam for the time | `Steam.Web.Utils.GetServerInfo()` |
| Inspect a Workshop operation offline | `Steam.Protocol.Describe("PublishedFile.Vote")` |

The table uses JavaScript syntax. Each tutorial shows a runnable version, including any request handles and the optional client’s JSON messages.

## Connect without the Steam desktop app

The [Steam Client Protocol](docs/client-protocol.md) is part of each of the 38 bindings. The shared runtime is optional. Connect anonymously to look up a game or approve a separate account in Steam Guard to read your library, see friends and use direct chat. The SDK and Web API have no dependency on this module.

```sh
npm ci --prefix protocol --ignore-scripts
npm run --prefix protocol live
```

This checks Spacewar’s details without launching it. See the [language setup](docs/client-protocol.md#choose-your-setup) and [operation index](docs/client-operations.md). The [coverage table](docs/client-operations.md#coverage) separates direct calls, incoming requests, QR sign-in and restricted declarations. Use [reply](docs/client-protocol.md#answer-a-request-from-steam) when Steam asks your app for data.

## Try it in a browser

From the repository root, run this command with current Node.js and open [the local example](http://127.0.0.1:8787). Click **Get Steam time**. This public read needs no Steam account, SDK or key.

```sh
node javascript/examples/02-server-time/browser/server.mjs
```

A browser can call your game's backend. Client features such as the signed-in user's display name need a native desktop process.

## Try it with Steam

After [desktop setup](docs/start.md), sign in to Steam and run a read-only example with [Valve’s Spacewar sample](https://partner.steamgames.com/doc/sdk/api/example). App ID `480` belongs to Spacewar. Your friends may see it running.

```sh
python3 tools/example.py javascript achievements --app-id 480
python3 tools/example.py javascript leaderboards --app-id 480
```

Use your own App ID to test your app’s Workshop, Cloud and configuration. The library itself has no default App ID. [Read the live testing guide](docs/live-testing.md).

## Choose a language

**Desktop and systems**
[Ada](ada/README.md) · [Fortran](fortran/README.md) · [C](c/README.md) · [C++](cpp/README.md) · [Delphi](delphi/README.md) · [Free Pascal](pascal/README.md) · [Rust](rust/README.md) · [Go](go/README.md) · [Zig](zig/README.md) · [Odin](odin/README.md) · [Nim](nim/README.md) · [D](d/README.md) · [Crystal](crystal/README.md)

**Web and scripting**
[JavaScript](javascript/README.md) · [TypeScript](typescript/README.md) · [Python](python/README.md) · [Ruby](ruby/README.md) · [PHP](php/README.md) · [LuaJIT](lua/README.md) · [Lua 5.5](lua55/README.md) · [Perl](perl/README.md) · [Julia](julia/README.md) · [Dart](dart/README.md)

**Game engines and managed apps**
[GDScript](gdscript/README.md) · [Haxe](haxe/README.md) · [C#](csharp/README.md) · [F#](fsharp/README.md) · [Visual Basic](visualbasic/README.md) · [Java](java/README.md) · [Kotlin](kotlin/README.md) · [Scala](scala/README.md) · [Groovy](groovy/README.md) · [Clojure](clojure/README.md)

**Functional programming**
[Common Lisp](common-lisp/README.md) · [OCaml](ocaml/README.md) · [Haskell](haskell/README.md)

**Apple development**
[Swift](swift/README.md) · [Objective-C](objective-c/README.md)

## Build the native libraries

Follow the [one-time platform setup](docs/start.md). For a desktop game, keep the matching runtime files with your application. Use the [build guide](docs/development.md) for custom targets and the [session guide](docs/guide.md) for event handling.

## Toolchain policy

Use a current stable compiler and runtime. We target releases maintained or updated in the last 12 months. For languages with a slower release schedule, use their current stable compiler. We do not promise compatibility with older toolchains. A project file can specify a language standard or runtime family whose current servicing releases are newer.

OpenSteamworks is independent of Valve. The bindings share a generated API model, so the same underlying operations work across languages even when the spelling or resource management differs.

## Coverage and limits

- **SDK 1.65** covers all 1,021 declarations in `steam_api_flat.h`, comprising 987 methods and 34 accessors. The bridge also supports initialization, shutdown, manual dispatch, matchmaking response objects, 196 callback records, 81 asynchronous method mappings and the 12 optional encrypted app ticket functions.
- **Web API** includes 212 versioned routes from the [public discovery endpoint](https://partner.steamgames.com/doc/webapi/ISteamWebAPIUtil#GetSupportedAPIList), [Valve’s documentation](https://partner.steamgames.com/doc/webapi_overview) and the matching sandbox transaction interface. The catalog is a snapshot. Accounts can have different permissions and additional endpoints. All transports also accept an explicit `GET Interface/Method/vN` or `POST Interface/Method/vN`. See [catalog updates](docs/development.md).
- **Native calls** follow the SDK closely. Complex parameters expose pointers, caller-owned buffers and callback lifetimes. The SDK index identifies the original C++ types. Native SDK access requires a compatible local runtime. Browser integrations use a backend. Store tooling and Web API credentials are separate.

## Platform checks

| Target | SDK bridge and server ticket libraries | Tests performed |
| --- | --- | --- |
| Linux x64 | Built and linked | 37 language tutorials, installed libraries, symbol checks and public Web reads |
| Linux x86 | Cross-linked | Native C smoke test on a multilib Linux host |
| Linux ARM64 | Cross-linked | Native C smoke test through QEMU |
| Windows x86 and x64 | Cross-linked | Native C smoke tests through Wine |
| macOS Intel and Apple silicon | Cross-linked | Runtime checks still needed |

The native C smoke test exercises a 64-bit Steam ID, record layout, an uninitialized call and a matchmaking callback without a signed-in client. The [game tests](docs/development.md#offline-game-tests-on-linux) use simulated Steam data for 370 game programs and their 148 optional writes. The clock examples use real public Web reads. See [the version table](docs/versions.md) for which compilers were run. Native Windows, macOS, ARM64 hardware and account-specific operations need further testing. [Continuous integration](.github/workflows/portable.yml) checks the optional protocol, Web library and generated API names on Linux, Windows and macOS without Valve’s SDK.

## License

[MIT](LICENSE) covers OpenSteamworks code. Valve’s SDK, headers and binaries are obtained separately under Valve’s applicable agreements. Keep publisher keys and encrypted ticket secrets on a trusted backend. Never embed them in a game or Electron package.
