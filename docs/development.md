# Building and testing

The checked-in bindings are generated. Applications need the built libraries and their runtime dependencies. Regeneration is only needed for binding changes. This project uses the official [Steamworks SDK binding model](https://partner.steamgames.com/doc/sdk/api) and the [Steam Web API](https://partner.steamgames.com/doc/webapi_overview).

The [Steam entry point](steam.md) is generated from `javascript/api.json` and `protocol/contract.json`. Define shared aliases in `tools/steam_api.py`. Regenerate with `python3 tools/generate_steam.py` after updating either file. The full SDK generator includes this step. The language READMEs embed the actual first three programs.

## Build

Set STEAMWORKS_SDK to a private, extracted SDK 1.65 folder outside the repository. It should contain public/steam/steam_api.json. Use Python 3.14 or newer for generation.

```sh
export STEAMWORKS_SDK="/absolute/path/to/sdk"
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
cmake --install build --config Release --prefix build/stage
python3 tools/verify.py build
python3 tests/test_contract.py
```

For multi-configuration builds use the output folder such as build/Release for verification. On Windows use an appropriate Visual Studio Developer shell and set the SDK directory through CMake or the environment. On macOS install CMake and the command-line tools. Keep matching runtime libraries together. Use a suitable native compiler and HTTPS development files for your target.

| CMake option | Default | Dependencies |
| --- | --- | --- |
| OSW_NATIVE | ON | Steamworks SDK and its Steam runtime |
| OSW_WEB | ON | HTTPS development files for the target platform |
| OSW_TICKETS | OFF | SDK server ticket library |

The web-only target can be built without a Steam installation or SDK. JavaScript, TypeScript, Haxe, Julia and Python Web helpers need no native build.

```sh
cmake -S . -B build/web -DOSW_NATIVE=OFF
cmake --build build/web --config Release
```

## Platform builds and installation

CMake uses the target CPU, OS and pointer size. Build separate trees for each architecture. On Windows use the appropriate Visual Studio architecture, such as `-A x64` or `-A Win32`. Provide matching HTTPS development files if building the Web client. Linux supports the SDK's linux32, linux64 and linuxarm64 runtimes. For a macOS universal build use `-DCMAKE_OSX_ARCHITECTURES="x86_64;arm64"` and universal dependencies. For cross builds supply a CMake toolchain file with the target system, processor and compilers. Run the resulting tests on a compatible system or emulator.

Installation places headers below `include/opensteamworks`. Shared libraries and the required Steam runtime go into the library directory on Unix or `bin` on Windows. Include the Web component’s runtime dependencies when linking dynamically. Stage files locally for your target and review Valve’s applicable distribution terms. Avoid publishing private SDK files. Build ticket libraries only for server deployments.

The default CTest checks run without a key or Steam account. Run `build/osw_smoke --web` for a live public read. To check a relocated install, run the verifier against its library directory with Python of matching bitness. A typical SDK build resolves 1,069 bridge exports, including the 1,021 flat SDK declarations and 48 helpers. The Web and ticket libraries add 7 and 12 exports respectively.

```sh
python3 tools/verify.py build/stage/lib
python3 tools/verify.py build/web --web-only
```

For builds with Web disabled, add `--native-only`. Use `--tickets` to require the optional ticket library. The Web-only verifier and the [API contract test](../tests/test_contract.py) work without access to the Valve SDK. The [portable workflow](../.github/workflows/portable.yml) runs these checks and the offline C Web test on Windows, Linux and macOS. See the [platform table](../README.md#platform-checks) for native validation.

## Update the bindings

1. Read the upstream release notes. Update version and coverage expectations in the model, bridge, bindings and tests if changing SDK versions. Review changes to type aliases, record layout, callback signatures and lifecycle functions.
2. Run `python3 tools/web.py --refresh` to rebuild the public route registry. A cache in the user cache directory avoids repeat documentation downloads. The script does not send or store a key. For a private build, pass `--catalog /path/to/list.json` with a local GetSupportedAPIList response to merge extra methods. Keep private generated data out of public commits.
3. Run `python3 tools/generate.py`. The generator checks every flat declaration and deliberately fails on unexpected method counts or unrecognized types. It rewrites the C bridge declarations, language modules, signatures, callback IDs and documentation indexes.
4. Rebuild and run `python3 tools/verify.py build`. This reads the official header, checks all generated names, loads the built libraries and resolves every expected binding symbol. Linux toolchains should record the ticket runtime by basename. Check the NEEDED entries with readelf when relocating a server build.
5. Run the tests below. Inspect the Git diff before publishing. Never add the downloaded SDK, API keys, local development App IDs or runtime binaries.

## Loading the additional bindings

The [example runner](../tools/example.py) chooses the compile command for your language. [tools/additional.py](../tools/additional.py) generates Ada, Common Lisp, Fortran, Haskell, Lua 5.5, OCaml and Perl declarations from the same function list. See each language's tutorial for its compiler requirements.

Build the reusable Lua 5.5 or Perl extension with the interpreter and native libraries that will ship with your application. Run these commands from the project root after building the desktop files.

```sh
python3 tools/build_extension.py lua55
python3 tools/build_extension.py perl
```

The output folders in `build/modules` contain the compiled module and its companion source. Have the OS loader search the directory with the Steam and OpenSteamworks runtime files when running your app. For a different build directory, add `--lib-dir` with its path. For Lua on macOS you can specify `LUA_CFLAGS` for your interpreter's headers and `LUA_LIBS` for any additional link flags.

For server deployments only, use the optional `opensteamtickets` component. Each language keeps these entry points separate from client startup.

| Binding | Server integration |
| --- | --- |
| Ada and Fortran | Link `opensteamtickets` if the program references ticket operations. |
| Common Lisp | Call `(opensteamworks:load-tickets)` after loading the binding. |
| Haskell | Import `SteamTickets` and link `opensteamtickets`. |
| Lua 5.5 | Run `python3 tools/build_extension.py lua55 --tickets`, then load `opensteamworks_tickets`. |
| OCaml | Compile `steamTickets.ml` and `steamTickets_stubs.c` and link `opensteamtickets`. |
| Perl | Run `python3 tools/build_extension.py perl --tickets`, then load `OpenSteamworksTickets`. |

## Maintaining tutorials

The first three examples in each language supply the introductory tutorial snippets. [tools/lessons.py](../tools/lessons.py) defines the game lesson titles, commands and explanations. [tools/game_examples.py](../tools/game_examples.py) renders lessons 4–13 using each language's player session and the API signatures. The [additional lesson renderer](../tools/more_examples.py) also supplies the initial three programs for the seven bindings listed above. Edit those sources first. [Framework lessons](../tools/framework_lessons.py) reuse those recipes and omit optional writes. Add framework entry points to the [launcher registry](../tools/frameworks.py). Regenerate the lessons before updating the tutorials.

```sh
python3 tools/generate_steam.py
python3 tools/game_examples.py
python3 tools/framework_lessons.py
python3 tools/tutorials.py
python3 tests/test_tutorials.py
```

These checks verify the checked-in programs, links, Delphi form handlers, language version table and the write opt-in rules without Steam. Use the [game examples guide](game-examples.md) for manual tests with a Steam client.

### Offline game tests on Linux

With `STEAMWORKS_SDK` pointing to your local SDK, run `python3 tools/test_games.py`. It compiles an isolated fixture in `build/mock` using SDK record types and the actual game helpers. It checks failed lookups, timeouts, mismatched calls and Cloud overwrite protection. The fixture keeps all game data in memory and has no Steam runtime dependency. Keep this folder separate from packaged files.

To test the programs, supply one or more language folder names after setting up those compilers. Build the Web component first. Use `--lib-dir` if its output directory differs from `build`.

```sh
python3 tools/test_games.py python javascript
```

This repeats each writable lesson with simulated writes only after its read pass produced the expected fixture response. It checks 64-bit IDs, Unicode, an external power reading of 255 and the result of each operation.

### Electron window checks on Linux

Follow the [Electron setup](frameworks.md#electron-and-nwjs) including the renderer build. Use a desktop session or virtual display. With `STEAMWORKS_SDK` set, run `python3 tools/test_electron_examples.py`. It builds the Steam fixture, opens each JavaScript and TypeScript window, and checks the displayed text against the fixture. Add `--with-clock` to include the public Web request.

## Linux checks

Run from the checkout root. The [language guide](languages.md) includes toolchains and additional smoke tests for the other bindings. The commands below use the normal default output directory.

```sh
export LD_LIBRARY_PATH="$PWD/build${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
export OPENSTEAMWORKS_LIB_DIR="$PWD/build"
python3 tests/test_sdk.py
(cd javascript && npm ci && npm test)
c++ -std=c++23 tests/smoke.cpp -Lbuild -lopensteamworks -lopensteamweb -o build/smoke
build/smoke
fpc -Fupascal -Flbuild -FEbuild -FUbuild pascal/Smoke.lpr
build/Smoke
dotnet run --project tests/dotnet/Smoke.csproj
javac -d build java/src/main/java/org/opensteamworks/*.java tests/Smoke.java
java --enable-native-access=ALL-UNNAMED -cp build Smoke
(cd rust && cargo test)
(cd go && CGO_ENABLED=1 CGO_LDFLAGS="-L$OPENSTEAMWORKS_LIB_DIR" go test ./...)
(cd lua && luajit smoke.lua)
```

If the path contains spaces, point OPENSTEAMWORKS_LIB_DIR at a directory symlink without spaces for cgo. With Electron installed, run `electron javascript/electron-smoke.cjs` for a main-process check. The default tests make no Steam account changes.

To test an actual public Web read, set LIVE_WEB=1 for Python, Go and Rust, or append `--web` to the C++, Pascal, Java and LuaJIT programs. Append `-- --web` to dotnet run. The [JavaScript example](../javascript/live.cjs) uses a real client and an asynchronous read. Running it can display the test app in Steam.

## Coverage boundaries

Linux x64 tests verify loading, native buffer round trips, large IDs, result metadata, matchmaking objects and Web transport. The tests do not claim every Steam service operation has been exercised. Only Valve can determine account-specific access, key scopes, application configuration and availability of a given interface. Review the generated method index and consult Valve’s interface documentation when supplying native buffers, callbacks or service-specific request data.
