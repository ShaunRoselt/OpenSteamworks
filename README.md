# OpenSteamworks

Use the Steamworks client, dedicated server and Steam Web API from 28 language folders. A shared generator reads Valve’s SDK and keeps method names, parameter order, callback IDs and Web routes consistent. Some languages share a runtime binding, such as Kotlin and Java. The project is independent of Valve.

[Language setup and examples](docs/languages.md) · [SDK method index](docs/sdk.md) · [Web API routes and fields](docs/web.md) · [Using the bindings](docs/guide.md) · [Build and test](docs/development.md)

## Choose a language

| Binding | Integration | Example |
| --- | --- | --- |
| [JavaScript and TypeScript](javascript/) | Node.js 20+, Electron main process, Koffi | [Async Steam call](javascript/live.cjs) |
| [Delphi](delphi/) | Delphi units and Free Pascal in Delphi mode | [Console app](delphi/Smoke.dpr) |
| [Python](python/) | Python 3.10+, ctypes and standard HTTPS | [Client session](python/README.md) |
| [C](c/) | C11 umbrella header, stable-width ABI | [C](c/smoke.c) |
| [C++](cpp/) | C++17 with scoped session and Web helpers | [C++](tests/smoke.cpp) |
| [Rust](rust/) | Cargo features for native, Web and tickets | [Tests](rust/src/lib.rs) |
| [C#](csharp/) | .NET Standard 2.1, P/Invoke | [.NET](tests/dotnet/Program.cs) |
| [F#](fsharp/) | .NET, scoped session and event records | [F#](fsharp/Smoke.fsx) |
| [Visual Basic](visualbasic/) | .NET, scoped session and request helper | [VB](tests/vb/Program.vb) |
| [GDScript](gdscript/) | Godot 4.4 .NET, generated C# bridge | [Godot](gdscript/smoke.gd) |
| [Java](java/) | Java 17+, Maven and JNA | [Java](tests/Smoke.java) |
| [Kotlin](kotlin/) | JVM, Java binding and Kotlin helpers | [Kotlin](kotlin/Smoke.kt) |
| [Scala](scala/) | JVM, Java binding and Scala helpers | [Scala](scala/Smoke.scala) |
| [Groovy](groovy/) | JVM, Java binding and Groovy helpers | [Groovy](groovy/Smoke.groovy) |
| [Clojure](clojure/) | JVM, Java binding and scoped session macro | [Clojure](clojure/smoke.clj) |
| [Go](go/) | Go 1.21+, cgo | [Go](go/smoke_test.go) |
| [LuaJIT](lua/) | LuaJIT 2.1 FFI | [Lua](lua/smoke.lua) |
| [Haxe](haxe/) | JavaScript target for Node.js and Electron | [Haxe](haxe/Smoke.hx) |
| [Dart](dart/) | Dart VM with dart:ffi | [Dart](dart/smoke.dart) |
| [Swift](swift/) | Swift Package Manager and C interop | [Swift](swift/Smoke/main.swift) |
| [Objective-C](objective-c/) | Objective-C runtime and C interop | [Objective-C](objective-c/smoke.m) |
| [Zig](zig/) | C imports with generated aliases | [Zig](zig/smoke.zig) |
| [D](d/) | DUB and extern(C) bindings | [D](d/smoke.d) |
| [Nim](nim/) | Separate dynamic imports per library | [Nim](nim/smoke.nim) |
| [Odin](odin/) | Native foreign imports | [Odin](odin/smoke/main.odin) |
| [Julia](julia/) | Julia package using ccall | [Julia](julia/smoke.jl) |
| [Ruby](ruby/) | Ruby with Fiddle | [Ruby](ruby/smoke.rb) |
| [PHP](php/) | PHP 8 with FFI enabled | [PHP](php/smoke.php) |

## Try the Web API

A public read works without Steam installed or any key. From a checkout with Node.js 20 or later, run

```sh
node -e "const {web,routes}=require('./javascript'); web(routes.ISteamWebAPIUtil_GetServerInfo_v1).then(console.log)"
```

JavaScript (including Haxe), Julia and Python provide their own HTTPS helpers. The other bindings use the separate `opensteamweb` library linked against libcurl. You can build it alone with `-DOSW_NATIVE=OFF`.

## Build the native libraries

Install a C++17 compiler, CMake 3.18 or later and the libcurl development package. Get [Steamworks SDK 1.65](https://partner.steamgames.com/downloads/list) from Valve. Set the path to the extracted `sdk` folder that contains `public/steam`.

```sh
cmake -S . -B build -DSTEAMWORKS_SDK="/absolute/path/to/sdk" -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
cmake --install build --config Release --prefix build/stage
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
- **Native calls** follow the SDK closely. Complex parameters expose pointers, caller-owned buffers and callback lifetimes. The SDK index identifies the original C++ types. Native SDK access requires a compatible local runtime. The project supplies no browser Steam client, store tooling or Web API credentials.

## Platform checks

| Target | SDK bridge and server ticket libraries | Tests performed |
| --- | --- | --- |
| Linux x64 | Built and linked | All 28 language examples, installed libraries, symbol checks and public Web reads |
| Linux x86 | Cross-linked | Native C smoke test on a multilib Linux host |
| Linux ARM64 | Cross-linked | Native C smoke test through QEMU |
| Windows x86 and x64 | Cross-linked | Native C smoke tests through Wine |
| macOS Intel and Apple silicon | Cross-linked | Runtime checks still needed |

The native C smoke test exercises a 64-bit Steam ID, record layout, an uninitialized call and a matchmaking callback without a signed-in client. The Pascal check uses Free Pascal. Native Windows, macOS, ARM64 hardware, Embarcadero Delphi and account-specific operations need further testing. [Continuous integration](.github/workflows/portable.yml) checks the Web library and generated API names on Linux, Windows and macOS without Valve’s SDK.

## License

[MIT](LICENSE) covers OpenSteamworks code. Valve’s SDK, headers and binaries are obtained separately under Valve’s applicable agreements. Keep publisher keys and encrypted ticket secrets on a trusted backend. Never embed them in a game or Electron package.
