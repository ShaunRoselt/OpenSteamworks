# Building and testing

The checked-in bindings are generated. Applications need the built libraries and their runtime dependencies. Regeneration is only needed for binding changes. This project uses the official [Steamworks SDK binding model](https://partner.steamgames.com/doc/sdk/api) and the [Steam Web API](https://partner.steamgames.com/doc/webapi_overview).

## Build

Set STEAMWORKS_SDK to a private, extracted SDK 1.65 folder outside the repository. It should contain public/steam/steam_api.json. Use Python 3.10 or newer for generation.

```sh
export STEAMWORKS_SDK="/absolute/path/to/sdk"
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
python3 tools/verify.py build
```

For multi-configuration builds use the output folder such as build/Release for verification. On Windows use an appropriate Visual Studio Developer shell and set the SDK directory through CMake or the environment. On macOS install CMake and the command-line tools. Keep matching runtime libraries together. Use a suitable native compiler and libcurl development package for your target.

| CMake option | Default | Dependencies |
| --- | --- | --- |
| OSW_NATIVE | ON | Steamworks SDK and its Steam runtime |
| OSW_WEB | ON | libcurl with HTTPS support |
| OSW_TICKETS | OFF | SDK server ticket library |

The web-only target can be built without a Steam installation or SDK. JavaScript and Python Web requests need no native build at all.

```sh
cmake -S . -B build/web -DOSW_NATIVE=OFF
cmake --build build/web --config Release
```

## Update the bindings

1. Read the upstream release notes. Update version and coverage expectations in the model, bridge, bindings and tests if changing SDK versions. Review changes to type aliases, record layout, callback signatures and lifecycle functions.
2. Run `python3 tools/web.py --refresh` to rebuild the public route registry. A cache in the user cache directory avoids repeat documentation downloads. The script does not send or store a key. For a private build, pass `--catalog /path/to/list.json` with a local GetSupportedAPIList response to merge extra methods. Keep private generated data out of public commits.
3. Run `python3 tools/generate.py`. The generator checks every flat declaration and deliberately fails on unexpected method counts or unrecognized types. It rewrites the C bridge declarations, language modules, signatures, callback IDs and documentation indexes.
4. Rebuild and run `python3 tools/verify.py build`. This reads the official header, checks all generated names, loads the built libraries and resolves every expected binding symbol. Linux toolchains should record the ticket runtime by basename. Check the NEEDED entries with readelf when relocating a server build.
5. Run the tests below. Inspect the Git diff before publishing. Never add the downloaded SDK, API keys, local development App IDs or runtime binaries.

## Linux checks

Run from the checkout root. The smoke tests need the matching language toolchains. The commands below use the normal default output directory and a JNA 5.17 jar supplied via JNA_JAR.

```sh
export LD_LIBRARY_PATH="$PWD/build${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
export OPENSTEAMWORKS_LIB_DIR="$PWD/build"
python3 tests/test_sdk.py
(cd javascript && npm ci && npm test)
c++ -std=c++17 tests/smoke.cpp -Lbuild -lopensteamworks -lopensteamweb -o build/smoke
build/smoke
fpc -Mdelphi -Fudelphi -Flbuild -FEbuild -FUbuild delphi/Smoke.dpr
build/Smoke
dotnet run --project tests/dotnet/Smoke.csproj -p:EnableSourceControlManagerQueries=false
javac -cp "$JNA_JAR" -d build java/src/main/java/org/opensteamworks/*.java tests/Smoke.java
java -cp "$JNA_JAR:build" Smoke
(cd rust && cargo test)
(cd go && CGO_ENABLED=1 CGO_LDFLAGS="-L$OPENSTEAMWORKS_LIB_DIR" go test ./...)
(cd lua && luajit smoke.lua)
```

If the path contains spaces, point OPENSTEAMWORKS_LIB_DIR at a directory symlink without spaces for cgo. With Electron installed, run `electron javascript/electron-smoke.cjs` for a main-process check. The default tests make no Steam account changes.

To test an actual public Web read, set LIVE_WEB=1 for Python, Go and Rust, or append `--web` to the C++, Pascal, Java and LuaJIT programs. Append `-- --web` to dotnet run. The [JavaScript example](../javascript/live.cjs) uses a real client and an asynchronous read. Running it can display the test app in Steam.

## Coverage boundaries

Linux x64 tests verify loading, native buffer round trips, large IDs, result metadata, matchmaking objects and Web transport. The tests do not claim every Steam service operation has been exercised. Only Valve can determine account-specific access, key scopes, application configuration and availability of a given interface. Review the generated method index and consult Valve’s interface documentation when supplying native buffers, callbacks or service-specific request data.
