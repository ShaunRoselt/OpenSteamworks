# OpenSteamworks

Use the Steamworks client, game server and Steam Web API from nine language folders. One generator reads Valve’s SDK and produces the same method names, parameter order, call result IDs and Web API route names across bindings. The project is independent of Valve.

[SDK method index](docs/sdk.md) · [Web API routes and fields](docs/web.md) · [Using the bindings](docs/guide.md) · [Build and test](docs/development.md)

| Binding | Integration | Example |
| --- | --- | --- |
| [JavaScript and TypeScript](javascript/) | Node.js 20+, Electron main process, Koffi | [Async Steam call](javascript/live.cjs) |
| [Delphi](delphi/) | Delphi units and Free Pascal in Delphi mode | [Console app](delphi/Smoke.dpr) |
| [Python](python/) | Python 3.10+, ctypes and standard HTTPS | [Client session](python/README.md) |
| [C++ and C](cpp/) | C++17 RAII helpers and a C ABI | [C++](tests/smoke.cpp) |
| [Rust](rust/) | Cargo, optional native, web and tickets features | [Tests](rust/src/lib.rs) |
| [C#](csharp/) | .NET Standard 2.1, P/Invoke | [.NET](tests/dotnet/Program.cs) |
| [Java](java/) | Java 17+, Maven and JNA | [Java](tests/Smoke.java) |
| [Go](go/) | Go 1.21+, cgo | [Go](go/smoke_test.go) |
| [LuaJIT](lua/) | LuaJIT 2.1 FFI | [Lua](lua/smoke.lua) |

## Try the Web API

A public read works without Steam installed or any key. From a checkout with Node.js 20 or later, run

```sh
node -e "const {web,routes}=require('./javascript'); web(routes.ISteamWebAPIUtil_GetServerInfo_v1).then(console.log)"
```

JavaScript and Python use their own HTTPS transports. The other bindings use the separate `opensteamweb` library linked against libcurl. You can build it alone with `-DOSW_NATIVE=OFF`.

## Build the native libraries

Install a C++17 compiler, CMake 3.18 or later and the libcurl development package. Get [Steamworks SDK 1.65](https://partner.steamgames.com/downloads/list) from Valve. Set the path to the extracted `sdk` folder that contains `public/steam`.

```sh
cmake -S . -B build -DSTEAMWORKS_SDK="/absolute/path/to/sdk" -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

The build places the Steam runtime beside `opensteamworks`. Use the matching platform and architecture for your process. Multi-configuration generators usually put the files under `build/Release`. Use `-DOSW_WEB=OFF` to omit libcurl. Only trusted servers that verify encrypted app tickets need `-DOSW_TICKETS=ON`.

## Read the signed-in user

With Steam running and your development App ID configured, run this from the checkout after installing the [JavaScript package dependencies](javascript/README.md).

```js
const { init } = require('./javascript')
const steam = init()
try {
  console.log(steam.raw.ISteamFriends_GetPersonaName())
  console.log(steam.raw.ISteamUser_GetSteamID())
} finally {
  steam.close()
}
```

## Coverage and limits

- **SDK 1.65** covers all 1,021 declarations in `steam_api_flat.h`, comprising 987 methods and 34 accessors. The bridge also supports initialization, shutdown, manual dispatch, matchmaking response objects, 196 callback records, 81 asynchronous method mappings and the 12 optional encrypted app ticket functions.
- **Web API** includes 212 versioned routes from the [public discovery endpoint](https://partner.steamgames.com/doc/webapi/ISteamWebAPIUtil#GetSupportedAPIList), [Valve’s documentation](https://partner.steamgames.com/doc/webapi_overview) and the matching sandbox transaction interface. The catalog is a snapshot. Accounts can have different permissions and additional endpoints. All transports also accept an explicit `GET Interface/Method/vN` or `POST Interface/Method/vN`. See [catalog updates](docs/development.md).
- **Native calls** follow the SDK closely. Complex parameters expose pointers, caller-owned buffers and callback lifetimes. The SDK index identifies the original C++ types. The library supplies no browser Steam client, game engine plug-in, store tooling or Web API credentials.
- **Validation** includes Linux x64 runtime smoke tests across the nine bindings using Free Pascal for the Pascal units. The bridge and ticket sources also compiled to object files for Linux ARM64, Windows x64 and macOS x64 and ARM64. Other platform runtimes, Embarcadero Delphi and individual permissioned operations still need testing. Symbol coverage measures the available entry points.

## License

[MIT](LICENSE) covers OpenSteamworks code. Valve’s SDK, headers and binaries are obtained separately under Valve’s applicable agreements. Keep publisher keys and encrypted ticket secrets on a trusted backend. Never embed them in a game or Electron package.
