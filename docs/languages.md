# Language setup and examples

Pick the [example for your language](../README.md#choose-a-language). The examples check SDK version 165 and exercise a small part of the binding without signing into Steam. The optional Web checks read public server information. For actual games, see [session ownership, callback dispatch and memory](guide.md) before using native pointers.

## Common setup

Build the [libraries](development.md#build) once for your process architecture. Run the commands below from the checkout root. For example, on Linux with a single-configuration build, set

```sh
export LD_LIBRARY_PATH="$PWD/build${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
export OPENSTEAMWORKS_LIB_DIR="$PWD/build"
export OPENSTEAMWORKS_LIBRARY="$PWD/build/libopensteamworks.so"
```

On macOS, configure the loader to find the dylibs, for example with `DYLD_LIBRARY_PATH` for a local test. On Windows, place the matching DLLs beside the executable and use import libraries from the same build. Use an absolute library filename for JavaScript and Python when the default lookup does not apply. Keep native modules outside Electron archives.

Methods use the names in the [SDK index](sdk.md). The C header prefixes functions with `osw_` and routes with `WEB_`. The [Web index](web.md) lists names, parameters, hosts and versions. A few runtime-specific details matter.

- JavaScript and Haxe use BigInt values for 64-bit integers. Java, GDScript, Dart and PHP use signed representations for some unsigned values. Preserve all 64 bits across language boundaries.
- Callback IDs use `CB_` and call results use `Result_` in most generated modules. JavaScript, Haxe and Python expose `callbacks` and `results` dictionaries or objects.
- Native Web helpers can block. Keep requests off the frame loop. Only pass a publisher key on a trusted server. The optional `opensteamtickets` library is also for servers.
- Import only the libraries you need. The sample programs usually exercise both the client and Web API. JavaScript, Haxe, Python and Julia have Web helpers that run without compiling the C library.

## C, C++, Rust, Go and Delphi

The CMake build includes [a C11 example](../c/smoke.c). Use `#include <opensteamworks/c/opensteamworks.h>` with the installed include directory. C++ users can include `<opensteamworks/cpp/opensteamworks.hpp>` to get scoped sessions and Web requests. Link `opensteamworks` for SDK calls and `opensteamweb` for the C Web client.

See [Linux checks](development.md#linux-checks) for C++, Cargo, cgo and Free Pascal commands. The [Delphi guide](../delphi/README.md) describes unit and search paths. Keep Go's SDK calls on one locked OS thread.

## Node.js, TypeScript, Haxe, Python and LuaJIT

The [Node.js and Electron guide](../javascript/README.md) covers library discovery, signed-in sessions and async requests. TypeScript declarations ship with the package. The Haxe externs target JavaScript on Node.js. Install the local package where the generated script can resolve it.

```sh
mkdir -p build/haxe
(cd javascript && npm ci)
npm install --prefix build/haxe ./javascript
haxe -cp haxe -main Smoke -js build/haxe/smoke.cjs
node build/haxe/smoke.cjs
```

Set `LIVE_WEB=1` for the Haxe Web example. Python uses ctypes and its own HTTPS client. See [Python setup](../python/README.md). Lua requires LuaJIT with FFI, and uses separate native, Web and tickets modules. Test with `(cd lua && luajit smoke.lua --web)`.

## .NET and Godot

C#, F# and VB share the generated `OpenSteamworks.Native`, `Web` and `Tickets` classes. Reference the language project from your application. The F# script expects the Release build. The commands below use .NET 8.

```sh
dotnet run --project tests/dotnet/Smoke.csproj -- --web
dotnet build -c Release fsharp/OpenSteamworks.FSharp.fsproj
dotnet fsi fsharp/Smoke.fsx -- --web
dotnet run --project tests/vb/Smoke.vbproj -- --web
```

GDScript uses **Godot .NET**. The included project targets Godot 4.4.1 .NET. Compile its C# bridge before importing the script. Use the path to the .NET-enabled editor in place of `godot` if necessary.

```sh
dotnet build gdscript/OpenSteamworksGodot.csproj
LIVE_WEB=1 godot --headless --path gdscript --script smoke.gd
```

In another Godot .NET project, reference the C# project and copy `Steam.gd`, `SteamBridge.cs` and `Helpers.cs` together. Instantiate `preload("res://Steam.gd").Bridge.new()` when these files are at the project root. `CopyEvent()` copies the current event bytes. Pointers in events still follow the [SDK lifetime rules](guide.md#values-callbacks-and-memory). The convenience request returns a dictionary with `ok` and either `body` or `error`.

## JVM

Use JDK 17+ with the Java project and JNA. Kotlin/JVM, Scala 2.13, Groovy and Clojure use the same Java interfaces. Each provides helpers for scoped sessions and requests. Java fields such as `Web.ISteamWebAPIUtil_GetServerInfo_v1` are shared constants. Set `JNA_JAR` to the JNA jar. The classpath separator on Windows is a semicolon.

```sh
javac -cp "$JNA_JAR" -d build java/src/main/java/org/opensteamworks/*.java tests/Smoke.java
CP="$JNA_JAR:build"
java -cp "$CP" Smoke --web
kotlinc -cp "$CP" kotlin/*.kt -d build
kotlin -cp "$CP" SmokeKt --web
scalac -cp "$CP" -d build scala/*.scala
scala -cp "$CP" ScalaSmoke --web
groovyc -cp "$CP" -d build groovy/OpenSteamworks.groovy
groovy -cp "$CP" groovy/Smoke.groovy --web
java -cp "$CP:clojure/src:$CLOJURE_CP" clojure.main clojure/smoke.clj --web
```

For Clojure, include Clojure and its spec dependencies in `CLOJURE_CP`, for example the result of `clojure -Spath` with the Clojure CLI.

## Swift and Objective-C

The root Swift package exports a C module and a Swift module. Import `OpenSteamworks` for `withSteam`, `pump` and `request`. Objective-C uses the standard runtime and an `OSWClient` class. Both expose all C declarations. Add the optional ticket library to the linker only when using those functions.

```sh
swift run -Xlinker -L"$PWD/build" SteamSmoke --web
clang objective-c/*.m -Lbuild -lopensteamworks -lopensteamweb -lobjc -o build/objc
build/objc --web
```

## Zig, Odin, D and Nim

Zig imports the C header with generated aliases. Odin and D provide separate native, Web and ticket modules. For DUB, reference the local `d` package and add the libraries you call to your linker settings. Nim uses dynamic imports. Example commands use Zig 0.14.1, Odin dev-2026-12, LDC 1.40 and Nim 2.4.

```sh
zig build-exe zig/smoke.zig -I c -lc -Lbuild -lopensteamworks -lopensteamweb -femit-bin=build/zigsmoke
LIVE_WEB=1 build/zigsmoke
odin build odin/smoke -out:build/odinsmoke -extra-linker-flags:"-Lbuild"
build/odinsmoke --web
ldc2 -Id/source d/smoke.d -L-Lbuild -L-lopensteamworks -L-lopensteamweb -of=build/d-smoke
build/d-smoke --web
nim c --out:build/nimsmoke nim/smoke.nim
build/nimsmoke --web
```

## Dart, Julia, Ruby and PHP

Dart runs on the native VM and uses `package:ffi`. Julia's package uses `ccall` for native operations and the standard Downloads library for `request`. When using the low-level `Web*` functions from Julia, build `opensteamweb` against a compatible libcurl. Ruby needs Fiddle. PHP needs the FFI extension enabled in a trusted CLI or server process.

```sh
(cd dart && dart pub get && dart analyze && dart run smoke.dart --web)
julia --project=julia julia/smoke.jl --web
ruby ruby/smoke.rb --web
php -d ffi.enable=true php/smoke.php --web
```

Omit `--web` or unset `LIVE_WEB` for offline tests. Ruby and PHP also accept `--tickets` to load the optional ticket module.
