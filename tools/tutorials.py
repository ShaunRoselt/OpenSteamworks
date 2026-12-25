"""Keep the tutorial snippets identical to the actual examples in each folder."""

from dataclasses import dataclass
from pathlib import Path

import frameworks
from lessons import GAMES

ROOT = Path(__file__).resolve().parents[1]


@dataclass(frozen=True)
class Language:
    name: str
    main: str
    syntax: str
    setup: str
    version: str
    time: str
    player: str
    integrate: str


LANGUAGES = {
    "lua55": Language(
        "Lua 5.5",
        "main.lua",
        "lua",
        "Use standard Lua 5.5 with 64-bit integers. Install its matching C headers and a C compiler. The runner uses `lua5.5`. Set `LUA` for another executable and `LUA_CFLAGS` for a custom include path. On Windows use a compatible GCC toolchain and set `LUA_LIBS` to the link flags for Lua.",
        "`require` loads the module built for this interpreter. `Version` reads a number from the local desktop files.",
        "`WebCreate` opens a request. Copy the reply before `WebFree` releases it. The status is 200 for a successful request.",
        "`<close>` tells Lua to close this session when the current block ends, even on errors. Use a dot when calling Steam functions.",
        "Run `python3 tools/build_extension.py lua55` to create `build/modules/lua55`. Copy `steam.lua` and the compiled `opensteamworks` module into your module search paths. Keep 64-bit IDs as integers. The separate `lua` folder targets LuaJIT.",
    ),
    "perl": Language(
        "Perl",
        "main.pl",
        "perl",
        "Use a current 64-bit Perl with matching development headers, its C compiler and the tools shipped with Perl for building extensions. The examples use Perl 5.40 syntax or newer.",
        "`use OpenSteamworks` loads the Perl module and the compiled functions. `say` prints the returned SDK number.",
        "An HTTP status of 200 means success. The program copies the reply before freeing the request.",
        "The local session object starts Steam. Its destructor closes Steam when the last reference goes away.",
        "Run `python3 tools/build_extension.py perl`. Add `build/modules/perl` to your Perl search path. It contains `OpenSteamworks.pm` and the native file under `auto/OpenSteamworks`. Keep IDs as 64-bit integers.",
    ),
    "common-lisp": Language(
        "Common Lisp",
        "main.lisp",
        "lisp",
        "Use current SBCL. The runner uses `sbcl --script`. This binding uses SBCL’s native function interface.",
        "The loader finds the compiled Steam components in the build folder. Vertical bars preserve the exact spelling of the function name.",
        "`unwind-protect` releases the request even if Steam reports an error. The vertical bars also preserve the route name.",
        "`with-steam` opens a session and shuts it down after the body finishes, including on errors.",
        "Load `opensteamworks.lisp` with its sibling files present. Set `OPENSTEAMWORKS_LIB_DIR` to the native build directory. Keep one `with-steam` around your main loop.",
    ),
    "fortran": Language(
        "Fortran",
        "main.f90",
        "fortran",
        "Use current GNU Fortran with Fortran 2023 support. Set `FC` to select a different executable. The runner compiles the module before each example.",
        "`use opensteamworks` makes the functions visible. `i0` prints an integer without padding.",
        "`c_null_char` marks the end of text passed to C. `steam_text` copies a returned string before the request is released.",
        "Check the return code from `Init` before reading Steam data. Call `Shutdown` once you finish.",
        "Compile `opensteamworks.f90` before your own sources. Keep Steam IDs in `integer(c_int64_t)` to preserve their bits. Fortran uses signed storage for unsigned fields. For long names, look up the C name in the module’s `bind` declaration.",
    ),
    "ada": Language(
        "Ada",
        "main.adb",
        "ada",
        "Install a current GNAT compiler with Ada 2022 support. Check that `gnatmake` is on your command search path.",
        "`Version` returns an unsigned integer. The Image attribute turns it into text.",
        "`To_C` adds a terminator to the request strings. `Strings.Value` copies a reply into an Ada string. The exception handler frees the request if a step fails.",
        "Check `Init` before calling the SDK. The exception handler also closes the session if a call raises an exception.",
        "Put `opensteamworks.ads` on the Ada source path. The imported declarations refer to the same desktop files as the examples. Use `Constant_Value` for the SDK constant lookup because Ada reserves the word constant.",
    ),
    "ocaml": Language(
        "OCaml",
        "main.ml",
        "ocaml",
        "Install a current OCaml 5 native compiler and its C toolchain. Check that `ocamlopt` is available.",
        "`Steam` exposes the compiled functions. The argument `()` calls a function with no inputs. The format `%ld` prints a 32-bit integer.",
        "`Fun.protect` runs the cleanup even if an exception occurs. The small letter l in `200l` means a 32-bit integer.",
        "`with_steam` starts Steam, runs the function you supply and closes Steam. Returned text is copied into an OCaml string.",
        "Compile `steamRaw.ml` with `steamRaw_stubs.c` and `steam.ml`. Use `Int64` for 64-bit IDs. The same bit pattern is passed to Steam.",
    ),
    "haskell": Language(
        "Haskell",
        "Main.hs",
        "haskell",
        "Install a current GHC and its native linker. The runner builds and runs `Main.hs` for each example.",
        "`c_Version` reads the SDK version. The `>>=` operator passes the result to `print`.",
        "`withCString` keeps the text alive for the call. `bracket` releases the request even if the program encounters an error.",
        "`withSteam` starts Steam for this action. `text` copies the player name before Steam shuts down.",
        "Include `Steam.hs`, `SteamNative.hs` and `SteamWeb.hs` on the compiler search path. Keep handles as `Word64`. Use `SteamTickets.hs` only on a trusted server.",
    ),
    "c": Language(
        "C",
        "main.c",
        "c",
        "Use a current C compiler. On Windows open the x64 Developer terminal before building.",
        "The header lists the available functions. The prefix `osw_` tells you which calls belong to OpenSteamworks. `printf` prints the number returned by `osw_Version`.",
        "`WebCreate` makes an empty request. The zero selects the public service and the empty string means no key. `WebSend` returns an HTTP status. A status of 200 means you can print the bytes. Read them before `WebFree` releases the request.",
        "`osw_Init` returns zero on success. The text belongs to Steam, so print or copy it while the session is open. Call `osw_Shutdown` after a successful start.",
        "Add the `c` folder to your include path and include `opensteamworks.h`. Link `opensteamworks` for the client and `opensteamweb` for requests. In your game loop, call `osw_RunFrame()` and drain `osw_Poll()`.",
    ),
    "cpp": Language(
        "C++",
        "main.cpp",
        "cpp",
        "Use a current C++ compiler in C++23 mode. On Windows use the x64 Developer terminal.",
        "`opensteamworks.hpp` gives you the raw calls and the C++ helpers. `std::cout` prints the number returned by `osw_Version()`.",
        "`request` creates and releases the request for you. It returns the response as a string. The `catch` block displays a useful error if Steam cannot be reached.",
        "The local `Session` object starts Steam when it is created and closes it when it goes out of scope. The name points to text owned by Steam. Copy it to a `std::string` before saving it for later.",
        "Include `cpp/opensteamworks.hpp` and link the OpenSteamworks components you use. Keep one `Session` alive for the game and call `session.pump(handler)` each frame.",
    ),
    "csharp": Language(
        "C#",
        "Main.cs",
        "csharp",
        "Install the .NET 10 SDK. Each sample is a file-based app. The first line points to the OpenSteamworks project.",
        "`using OpenSteamworks` makes the names in the project available. `Native.Version()` asks the local SDK bridge for its version.",
        "`Web.Request` sends the public request and returns text. `var` lets the compiler work out the type of `info`. In a graphical game, do this network work off the drawing thread.",
        "`using var` disposes the session automatically, even if reading the name fails. `PersonaName` copies the text so the result is a normal C# string.",
        "Add `csharp/OpenSteamworks.csproj` as a project reference. Keep a `Session` while the game is running and call `session.Pump` each frame. The `Native`, `Web` and `Tickets` classes hold the full generated calls.",
    ),
    "fsharp": Language(
        "F#",
        "main.fsx",
        "fsharp",
        "Install the .NET 10 SDK. The runner builds OpenSteamworks in Release mode and starts the script. The two `#r` lines load the compiled code.",
        "`Native.Version()` produces a number. `printfn` displays it and moves to the next line.",
        "`Steam.request` takes a route, a list of fields, a key and a switch for the partner service. The public time request needs no fields or key. The pipe `|>` passes the reply to `printfn`.",
        "`Steam.withSteam` passes an open session to your function. It releases the session when the function returns, including when an error occurs.",
        "Reference `fsharp/OpenSteamworks.FSharp.fsproj` from your project. Put the game loop inside `Steam.withSteam`. Use `Steam.pump` to handle events.",
    ),
    "visualbasic": Language(
        "Visual Basic",
        "Main.vb",
        "vb",
        "Install the .NET 10 SDK. Each example includes an `Example.vbproj` that can be opened in your IDE.",
        "Execution starts in `Sub Main`. `Native.Version()` returns a number, which `Console.WriteLine` displays in the terminal.",
        "`Steam.Request` fills in the defaults for a public read. It returns a string that you can display or parse.",
        "The `Using` block limits how long the session is open. Read `session.PersonaName` inside the block. `End Using` releases the session.",
        "Add a project reference to `visualbasic/OpenSteamworks.VisualBasic.vbproj`. Keep the session alive across your game loop and call `Pump` on each tick.",
    ),
    "gdscript": Language(
        "GDScript",
        "main.gd",
        "gdscript",
        "Use the .NET edition of Godot 4.8 with the .NET 10 SDK. Make the `godot` command available or set `GODOT` to the editor executable. The example runner builds the bridge and starts the script without a game window.",
        "`preload` brings in the Steam script. `Steam.Bridge.new()` creates an object that can call the SDK. `quit()` ends just this example.",
        "The empty dictionary contains the request fields. Read `reply.ok` before using `reply.body`. A failed call has an `error` message. Avoid blocking your game's frame loop with a Web request.",
        "`Init()` connects to the local Steam client. If it fails, the sample reports the reason and stops. When it succeeds, the sample prints the display name before calling `Shutdown()`.",
        "Open `gdscript/project.godot` in the .NET editor. In your own project include `Steam.gd`, `SteamBridge.cs` and `Helpers.cs` together and reference the OpenSteamworks C# project. Use `RunFrame()` and `Poll()` in `_process` and call `Shutdown()` at exit. A Godot Web export cannot load the desktop bridge.",
    ),
    "javascript": Language(
        "JavaScript",
        "main.mjs",
        "js",
        "Use a current Node.js release with `using` support, such as Node.js 26. Run `npm ci --prefix javascript` once from the repository root for the desktop examples.",
        "`load()` opens the local OpenSteamworks file. It does not sign you in. The variable `steam` gives you access to the SDK functions.",
        "`routes` holds the names of the Web calls. `await` pauses this function until Steam responds. `web` reads the JSON for you and `servertimestring` holds the human-readable time.",
        "`init()` starts a Steam session. `session.raw` exposes the SDK methods. The `using` declaration automatically closes the session at the end of the module.",
        "Install from this checkout with `npm install /path/to/OpenSteamworks/javascript` in your app and import from `'opensteamworks'`. In Electron use the main process, keep the native files together outside the app archive and expose only specific actions to the window. See the [callback example](live.cjs).",
    ),
    "typescript": Language(
        "TypeScript",
        "main.ts",
        "ts",
        "Use a current TypeScript compiler and Node.js 26. Node can run the erasable TypeScript in these examples directly. Run `npm ci --prefix javascript` once for the desktop examples. To check the examples, run `npm ci --prefix typescript` followed by `npm run --prefix typescript check`.",
        "`index.ts` exposes the OpenSteamworks runtime with its generated types. The `: number` annotation lets your editor check the return type.",
        "The route tells TypeScript which reply to expect. After `await` you can access `info.servertimestring` directly. A misspelled property is a type error.",
        "The SDK can return a missing name. The `??` expression supplies a fallback. `using` closes the session automatically when the code leaves this scope.",
        "Use the typed entry point in this folder or install `npm install /path/to/OpenSteamworks/javascript` and import from `'opensteamworks'`. Use `bigint` for Steam IDs. In Electron keep the client session in the main process.",
    ),
    "python": Language(
        "Python",
        "main.py",
        "python",
        "Use a current Python release, version 3.14 or newer. The runner adds the local package to the import path for the example.",
        "`import ... as steam` gives the module a short name. `load()` opens the desktop bridge. The second pair of parentheses calls `Version`.",
        "`steam.routes` is a dictionary of Web calls. `steam.web` sends a request and turns the response into Python values. Use square brackets to read the time field.",
        "`with steam.Session()` opens a session and closes it automatically on exit. `session.raw` lets you call all the SDK methods.",
        "Run `python3 -m pip install ./python` in your environment and import `opensteamworks`. Pass the absolute file path to `steam.load(library=...)` if needed. In a game, use `for event in session.poll():` on every tick.",
    ),
    "go": Language(
        "Go",
        "main.go",
        "go",
        "Install current Go (1.26 or newer) and a C compiler for your platform. The runner enables native calls and starts the relevant example inside the Go module.",
        "The `native` package exposes the SDK. `fmt.Println` prints the value that `Version` returns.",
        "`web.Request` returns two values, the reply bytes and an error. Check the error before converting the bytes to a string. `nil` means no extra form fields.",
        "Keep the Steam calls on the same operating system thread. `defer` runs cleanup in reverse order, so Steam closes before the thread is released.",
        "Import the `native` and `web` packages under `github.com/ShaunRoselt/OpenSteamworks/go`. Set `CGO_LDFLAGS` to point at your build directory. Call `native.Pump` each tick on the owning thread.",
    ),
    "rust": Language(
        "Rust",
        "main.rs",
        "rust",
        "Install current stable Rust with Cargo and the 2024 edition. The example runner selects the Cargo example and sets the path to the native build.",
        "`Version` is a direct C call. The small `unsafe` block marks the boundary where Rust relies on the native function. This call takes no input buffers.",
        "The request returns a `Result`. The `?` passes errors back to the caller. On success the reply is a byte vector that you can display as text.",
        "`Session::new()` opens the Steam client on this thread. `persona_name` copies the borrowed text into an owned string. Dropping the session calls shutdown automatically.",
        "Use the `rust` directory as a Cargo path dependency. Select the `native`, `web` and server-only `tickets` features as needed. The session owns initialization and shutdown. Avoid calling those raw functions at the same time.",
    ),
    "swift": Language(
        "Swift",
        "main.swift",
        "swift",
        "Use a current Swift 6 toolchain and its package manager. The package manifest is at the repository root.",
        "`import OpenSteamworks` brings the native functions into scope. The `osw_` prefix is part of each imported C function name.",
        "`try` tells Swift that the request may fail. The reply contains bytes. `String(decoding:as:)` turns those bytes into readable text.",
        "`withSteam` keeps Steam open for the closure. `if let` checks that a name was returned before `String(cString:)` copies it into Swift.",
        "Add this checkout as a local Swift package and use the `OpenSteamworks` product. Keep the game loop inside `withSteam`. Call `pump` for callbacks and copy data before returning from the handler.",
    ),
    "objective-c": Language(
        "Objective-C",
        "main.m",
        "objectivec",
        "Use the current Apple developer tools on macOS or Clang with the Objective-C runtime on Linux. The example uses the command line. Windows requires a compatible Objective-C toolchain.",
        "`[OSWClient version]` sends a message to the OpenSteamworks class. The result is a number that `printf` can display.",
        "The Web API is available through the same header. The request owns its response bytes. Print them while the request is valid, then release it with `osw_WebFree`.",
        "`[OSWClient start]` returns zero when the client is ready. Read the name before calling `shutdown`. The error text is also available if startup fails.",
        "Add `objective-c/OpenSteamworks.m` to your target, import its header and link the OpenSteamworks components. The `OSWClient` class covers common operations and the `osw_` functions expose the complete raw API.",
    ),
    "delphi": Language(
        "Delphi",
        "Console/{name}.dpr",
        "pascal",
        "Open a current Delphi IDE. Start with Console on Windows, or choose VCL for a Windows form or FMX for a cross-platform form. The command below uses the Win64 compiler from the RAD Studio command prompt. You can also open the projects directly using the links below.",
        "The `uses` list points to the local units. `var Version :=` creates a variable exactly where you first need it. The compiler infers the numeric type from the SDK call.",
        "`WebRequest` sends the public request and returns UTF-8 text. Convert it to a Delphi string for display. The forms run the network request in a background task and return to the UI thread to update the label.",
        "`TSteamSession.Create` opens the client. The inline `Name` variable holds a copy of the UTF-8 name. `finally` frees the session even if an exception occurs.",
        "Add the `delphi` folder to your project's unit search path. Use `OpenSteamworks` for sessions, `OpenSteamworksNative` for SDK functions and `OpenSteamworksWeb` for route constants. Call `RunFrame` then `NextEvent` each tick. Use the Tickets unit only on a trusted server.",
    ),
    "pascal": Language(
        "Free Pascal",
        "main.lpr",
        "pascal",
        "Use a current Free Pascal compiler. The `.lpr` files are console programs. Each sets Object Pascal mode and UTF-8 explicitly. You can also open them in Lazarus and add the `pascal` folder to the unit search path.",
        "`uses` brings the units into scope. The unit name before `Version` identifies the function. `WriteLn` prints its result.",
        "The route constant selects a public Web API call. `WebRequest` manages the request and returns UTF-8 text for `WriteLn`.",
        "Declare `Session` before `begin` in this compiler. After creating it, read the name inside `try`. The `finally` section guarantees that the client is closed.",
        "Use only the units from `pascal`. Compile with `-Fu` for that folder and `-Fl` for the native build folder. The sample runner supplies both paths. Keep one session alive for the game and drain `NextEvent` after each `RunFrame`.",
    ),
    "java": Language(
        "Java",
        "Main.java",
        "java",
        "Install JDK 25 or a newer supported JDK. Check that `java` and `javac` are on your path. These examples use compact source files with an instance `main` method.",
        "`Steam.API` gives you the generated native interface. `IO.println` prints the number returned by the SDK.",
        "`Client.request` takes a route, an empty field map, an empty key and the partner switch. `false` selects the public service.",
        "The resources declared in `try (...)` close automatically. `Client` starts Steam and the call to `Steam.API` reads the current user's display name.",
        "Include the Java sources under `java/src/main/java` in your build. Use `--enable-native-access=ALL-UNNAMED` for a classpath app. OpenSteamworks uses Java’s foreign function and memory API. Use `client.pump` for callbacks.",
    ),
    "kotlin": Language(
        "Kotlin",
        "Main.kt",
        "kotlin",
        "Use a current Kotlin/JVM compiler with JDK 25 or newer. Have `kotlinc`, `javac` and `java` available in your terminal.",
        "The imported `native` property gives access to OpenSteamworks. The expression after `=` is the entire body of this small function.",
        "`request` supplies the defaults for an ordinary public call. `Web` holds the address of the time service, so you can avoid typing a URL.",
        "`withSteam` keeps the session open during the block. When the block finishes, the session closes automatically.",
        "Include `kotlin/OpenSteamworks.kt` and the OpenSteamworks Java sources in your JVM project. Use JDK native access for the application. Keep the client passed to `withSteam` to call `pump` each tick.",
    ),
    "scala": Language(
        "Scala",
        "Main.scala",
        "scala",
        "Use a current Scala toolchain with `scalac` and `scala`, plus JDK 25 or newer. The example runner compiles the shared Java sources first.",
        "`native` provides the SDK functions. `main` starts the program and `println` writes the version to the terminal.",
        "`request` uses the public Web API by default. Pass a map of fields as a second argument for routes that need parameters.",
        "The function passed to `withSteam` executes during a session. The underscore means this example only needs the lifetime of the session. The SDK call reads the name.",
        "Build `scala/OpenSteamworks.scala` with the OpenSteamworks Java sources. In a game, give the session a name in the `withSteam` block and call its `pump` method once per frame.",
    ),
    "groovy": Language(
        "Groovy",
        "main.groovy",
        "groovy",
        "Use Groovy 5 with support for JDK 25, plus the `java`, `javac`, `groovy` and `groovyc` commands. The examples are small scripts.",
        "The import gives OpenSteamworks the short name `Steam`. The property `nativeApi` selects the native SDK.",
        "`Steam.request` returns the response text. The `Web` constant selects the server time service.",
        "The closure passed to `Steam.withSteam` runs only after Steam starts successfully. The helper closes Steam when the closure finishes.",
        "Include `groovy/OpenSteamworks.groovy` alongside the OpenSteamworks Java sources in your game. Read the `nativeApi` and `webApi` properties for direct access.",
    ),
    "clojure": Language(
        "Clojure",
        "main.clj",
        "clojure",
        "Install the current Clojure CLI and JDK 25 or newer. The runner prepares the Java classes and sets the classpath. Check that `clojure -Spath` works.",
        "`steam/native` returns the SDK object. The dot in `.Version` calls its method. `println` displays the number.",
        "The slash after `Web` selects a constant. `steam/request` sends the public request, then returns the text for printing.",
        "`steam/with-steam` opens the session, binds it to a local name and closes it after the form finishes. The display name comes from the native interface.",
        "Include `clojure/src` and the compiled OpenSteamworks Java classes on the classpath. Use `steam/pump` with the session and a function to receive events.",
    ),
    "lua": Language(
        "LuaJIT",
        "main.lua",
        "lua",
        "Use a current LuaJIT build with native calls enabled. The runner starts the script from `lua` so `require` can find the modules. A game that disables native modules needs a desktop host.",
        "`require` loads the native functions. `local` keeps the value scoped to this script. `Version()` needs no player login.",
        "The Web module provides the route. The request helper encodes the fields, reads the response and releases the request.",
        "`withSession` opens Steam and passes its functions to the anonymous function. `text` copies the returned name before the session closes.",
        "Keep the `lua` modules together on your module path. Use `steam.pump` in the game loop. Keep 64-bit IDs in their native representation to avoid rounding them.",
    ),
    "haxe": Language(
        "Haxe",
        "Main.hx",
        "haxe",
        "Use a current Haxe compiler with the JavaScript target and Node.js 26. Run `npm ci --prefix javascript` then `npm install --prefix build/examples/haxe ./javascript` from the checkout root. The runner compiles each example to JavaScript for Node.",
        "The Haxe declarations tell the compiler which methods exist. `load()` opens the SDK at runtime and `trace` prints its version.",
        "`web` returns a promise. The function inside `then` receives the response when it arrives. Read `servertimestring` to get a readable date.",
        "`init` opens a session. The script closes it after printing or before passing an error back to the caller. The desktop target supplies access to Steam.",
        "Add `haxe` to the compiler classpath and install the local OpenSteamworks JavaScript package with your Node or Electron app. Use `session.poll()` for a game-owned update loop.",
    ),
    "dart": Language(
        "Dart",
        "main.dart",
        "dart",
        "Install the current Dart SDK and run `dart pub get` from the `dart` folder once. Return to the repository root for the commands below. These examples use the native Dart VM.",
        "`native()` opens the desktop file and returns an object with SDK methods. `print` writes the version number.",
        "The `web()` client returns bytes for a request. `utf8.decode` converts them to text so you can see the JSON reply.",
        "`withSteam` passes a ready client to the function and closes it afterward. The `personaName` property returns an ordinary Dart string. Keep the block synchronous.",
        "Add `dart` as a local path dependency and import `package:opensteamworks/opensteamworks.dart`. Ship the matching native files with desktop builds. For UI apps move blocking Web reads off the main isolate.",
    ),
    "julia": Language(
        "Julia",
        "main.jl",
        "julia",
        "Use the current Julia release. The runner sets `--project=julia` to select this package directly.",
        "`import ... as Steam` provides a short name. Julia calls the native function when you evaluate `Steam.Version()`.",
        "`Steam.request` returns the bytes from the public Web API. `String(data)` gives you the text. This helper works with Julia alone.",
        "The `do` block holds a session open. Check for a null pointer before copying the name with `unsafe_string`. The session closes at the end of the block.",
        "Develop the local `julia` package in your game environment. Keep calls on the same thread during a session. Pass fields as a dictionary to `Steam.request`.",
    ),
    "ruby": Language(
        "Ruby",
        "main.rb",
        "ruby",
        "Use current Ruby with its native function support available. `require_relative` finds the OpenSteamworks file using the location of the example itself.",
        "`OpenSteamworks.native` gives you the SDK object. `puts` displays the result of its `Version` method.",
        "`OpenSteamworks.request` sends a request using the route constant and returns the response text. Add a hash as the next argument for calls that take fields.",
        "`Init` returns zero when it succeeds. `raise` stops early on an error. The `ensure` block closes the client even if printing the name fails.",
        "Keep `ruby/opensteamworks.rb` and `ruby/api.rb` together. Pass an absolute file path to `OpenSteamworks.native` if the operating system cannot find the native build.",
    ),
    "php": Language(
        "PHP",
        "main.php",
        "php",
        "Use current PHP with native calls enabled for the CLI. Run these scripts in a trusted local process. Keep server credentials on that server.",
        "`__DIR__` points to this script's folder. `Library::native()` returns the OpenSteamworks client object. `echo` writes its version.",
        "`Library::web()` opens the Web client. `Signatures` contains the named routes. The result is JSON text you can use with `json_decode`.",
        "The desktop process must be running in the player's own Steam session. `finally` makes sure the client shuts down even if an error occurs.",
        "Keep `php/OpenSteamworks.php` and `php/Signatures.php` together. A hosted PHP page can call the Web API. A remote visitor’s desktop Steam session is separate.",
    ),
    "zig": Language(
        "Zig",
        "main.zig",
        "zig",
        "Use Zig 0.17 or a newer compatible toolchain. The runner registers `zig/opensteamworks.zig` as the `opensteamworks` module and links the outputs of your native build.",
        "`@import` makes the SDK names available. The format tag `{d}` tells Zig to print the version as a decimal number.",
        "`orelse` stops if no request was created. `defer` schedules cleanup. Read the response as a slice of bytes with the exact length returned by Steam.",
        "Only schedule `Shutdown` after a successful `Init`. The second `orelse` handles a missing name. `{s}` prints the UTF-8 string while Steam still owns it.",
        "Import the generated Zig module in your game build. Link `opensteamworks` and `opensteamweb` as needed. The generated declarations use C calling conventions and explicit pointer types.",
    ),
    "nim": Language(
        "Nim",
        "main.nim",
        "nim",
        "Use current Nim with a working C compiler. The runner adds the `nim` directory to the import path.",
        "`import oswNative` makes the SDK procedures available. `echo` displays the value of `Version()`.",
        "`WebCreate` returns a request handle. `defer` frees it at the end of `main`. The response here is text, so `echo` can print it while the request is alive.",
        "Stop if `Init` reports an error. After success, `defer` makes sure `Shutdown` runs even if a later operation raises an exception.",
        "Add the `nim` directory to your module path. Choose `oswNative`, `oswWeb` or `oswTickets` depending on the calls you need.",
    ),
    "d": Language(
        "D",
        "main.d",
        "d",
        "Use a current D compiler with the `ldc2` command. The runner adds `d/source` to your import path and links the native files.",
        "The `native` module exposes SDK calls. `writeln` prints the number returned by `Version`.",
        "`enforce` reports an error if a request could not be created or sent. The slice uses `WebSize` so it includes only the response. `scope(exit)` frees the request.",
        "`fromStringz` reads a native string. Qualifying `opensteamworks.native.Error` distinguishes the SDK function from D's error type. `scope(exit)` closes the Steam session.",
        "Use `d` as a local DUB dependency. Import the native, Web or tickets module and link the corresponding OpenSteamworks build output.",
    ),
    "odin": Language(
        "Odin",
        "main.odin",
        "odin",
        "Use a current Odin compiler. The runner passes the native build directory to the linker. The sample imports point to the packages in this folder.",
        "The alias `steam` gives the native package a short local name. `fmt.println` displays the SDK version.",
        "The request handle lets you read the result and any error. The time reply is text. `defer` releases the handle after printing it.",
        "A nonzero value from `Init` indicates a problem. On success read the display name and let `defer` close the session when `main` returns.",
        "Import the `native`, `web` or `tickets` packages in your game. The generated procedures link directly to their corresponding OpenSteamworks components.",
    ),
    "crystal": Language(
        "Crystal",
        "main.cr",
        "crystal",
        "Use a current Crystal compiler with native linking support. The examples use `require` to load OpenSteamworks directly from this checkout.",
        "The `Native` module exposes SDK methods using Crystal-style names. `version` calls the same native entry point as `Version` in the SDK index.",
        "The `Web` module contains route constants. `OpenSteamworks.request` handles the request and returns the text received from Steam.",
        "`with_steam` opens a session for the block. Check the returned pointer for null and copy the name into a Crystal string before the block ends.",
        "Use `crystal` as a local shard and require `opensteamworks`. Each generated declaration pairs a Crystal name with an exact SDK symbol. Require the separate tickets file only in a trusted server process.",
    ),
}

LESSONS = [
    ("01-version", "version", "Check your SDK version", "SDKVersion"),
    ("02-server-time", "time", "Read Steam’s clock", "ServerTime"),
    ("03-player-name", "player", "Show your Steam display name", "PlayerName"),
]


def render(folder, lang):
    independent = folder in {"javascript", "typescript", "python", "julia", "haxe"}
    lines = [
        f"# OpenSteamworks for {lang.name}",
        "",
        "Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.",
        "",
        "The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.",
        "",
        "## Get ready",
        "",
        lang.setup,
        "",
        "See the [language version history and tested toolchains](../docs/versions.md).",
        "",
        "Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.",
        "",
    ]
    if independent:
        lines.extend(
            [
                "**Want to try something immediately?** Run the [clock example](#2-read-steams-clock) first. It works without the desktop SDK build or a Steam login.",
                "",
            ]
        )
    lines.extend(
        [
            "For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.",
            "",
        ]
    )
    lines.extend(
        [
            "## Steam Client Protocol",
            "",
            "The [example](examples/14-client-protocol/) looks up the Workshop voting instructions offline. It never casts a vote. Follow the [one-time setup](../docs/client-protocol.md#try-the-anonymous-example) and run this from the repository root.",
            "",
            "```sh",
            f"python3 tools/protocol.py {folder}",
            f"python3 tools/protocol.py {folder} --live",
            "```",
            "",
            "The first command lists Workshop operations and describes `PublishedFile.Vote`. Its two fields are the item ID, written as a decimal string, and a yes or no vote. Look for `GameServerClient.QueryServerData` under `incomingRequests` in the third result. That is a [request Steam can send your app](../docs/client-protocol.md#answer-a-request-from-steam). The second command also connects anonymously and looks up `Spacewar`. The desktop Steam app can stay closed. See the [operation index](../docs/client-operations.md) for other services.",
            "",
        ]
    )
    hosts = list(frameworks.entries(folder))
    if hosts and folder != "delphi":
        lines.extend(
            [
                "## Framework examples",
                "",
                "After [setting up your framework](../docs/frameworks.md), try the version check below. Replace `version` with any of the other 12 [lesson names](../docs/frameworks.md#pick-a-lesson). These examples only read data. For a project that runs in an editor, choose the lesson there.",
                "",
                "| Framework and source | How to run | Setup |",
                "| --- | --- | --- |",
            ]
        )
        for key, title, path, setup, editor in hosts:
            action = (
                "Open in a host project"
                if editor
                else f"`python3 tools/example.py {folder} version --framework {key}`"
            )
            lines.append(f"| [{title}](../{path}) | {action} | {setup} |")
        lines.append("")
    if folder in ("javascript", "typescript"):
        source = "./index.cjs" if folder == "javascript" else "./index.ts"
        lines.extend(
            [
                "## Desktop client",
                "",
                "After desktop setup, create a file next to this README. Start Steam and run the file with the Node.js version from this tutorial. This example reads a Spacewar achievement and leaderboard. The session closes at the end of the file.",
                "",
                "```" + ("js" if folder == "javascript" else "ts"),
                "import { init } from '" + source + "'",
                "",
                "using steam = init(480)",
                "console.log(steam.localplayer.getName())",
                "console.log(steam.achievement.get('ACH_WIN_ONE_GAME')?.unlocked)",
                "console.log((await steam.leaderboards.find('Quickest Win'))?.entries)",
                "```",
                "",
                "Save this as `desktop.mjs` and run `node javascript/desktop.mjs` from the repository root."
                if folder == "javascript"
                else "Save this as `desktop.ts` and run `node typescript/desktop.ts` from the repository root.",
                "",
                "The [desktop client guide](../docs/desktop-client.md) covers Cloud files, Workshop items, account sign-in, callbacks and Electron. Use `init()` in a game launched by Steam. The client reads the current App ID.",
                "",
            ]
        )
    if folder == "delphi":
        lines.extend(
            [
                "## Which unit do I need?",
                "",
                "Each line in the `uses` list points Delphi to a source file. The text after `in` is the file location. Choose the units your console program, VCL form or FMX form needs.",
                "",
                "| Unit | What it gives you | When to use it |",
                "| --- | --- | --- |",
                "| [OpenSteamworks](OpenSteamworks.pas) | `TSteamSession`, `NextEvent` and `WebRequest` | Start here for session cleanup, events and simple requests. |",
                "| [OpenSteamworksNative](OpenSteamworksNative.pas) | Low-level SDK functions such as `Version` and `ISteamFriends_GetPersonaName` | Call a desktop Steam feature directly. The version check works offline. |",
                "| [OpenSteamworksProtocol](OpenSteamworksProtocol.pas) | `Open`, `Request` and `Close` | Connect independently to Steam and use [client operations](../docs/client-operations.md). |",
                "| [OpenSteamworksTickets](OpenSteamworksTickets.pas) | Ticket processing | Check a game ticket on your trusted server. |",
                "| [OpenSteamworksWeb](OpenSteamworksWeb.pas) | Web route constants and low-level HTTP request functions | Pick a route such as `ISteamWebAPIUtil_GetServerInfo_v1` or manage a request yourself. |",
                "",
                "The version and clock examples below show two different paths. The first calls `OpenSteamworksNative.Version` directly. The second gives a route from `OpenSteamworksWeb` to `OpenSteamworks.WebRequest`. Only list units whose names your code uses directly. The convenience unit imports both lower-level units internally.",
                "",
                "## Choose an application type",
                "",
                "Choose Console for terminal output, VCL for native Windows forms or FMX (FireMonkey) for a graphical app on Windows or macOS. Open one `.dpr` in Delphi, choose a target and run it. Put the matching OpenSteamworks and Steam runtime files beside the executable. For VCL and FMX, press the button after the window opens.",
                "",
                "| Lesson | Console | VCL for Windows | FMX for desktop |",
                "| --- | --- | --- | --- |",
            ]
        )
        for d, _, title, name in LESSONS + [(i.folder, i.command, i.title, i.name) for i in GAMES]:
            lines.append(
                "| "
                + title
                + " | "
                + " | ".join(f"[{ui}](examples/{d}/{ui}/{name}.dpr)" for ui in ("Console", "VCL", "FMX"))
                + " |"
            )
        lines.extend(
            [
                "",
                "Console prints to the terminal. VCL builds a Windows form. FMX uses a cross-platform form on targets supported by both Delphi and Steam. Open `Main.pas` next to a form project to see its button handler. The snippets below are the console programs.",
                "",
            ]
        )
    for i, (d, command, title, name) in enumerate(LESSONS):
        src = f"examples/{d}/{lang.main.format(name=name)}"
        code = (ROOT / folder / src).read_text(encoding="utf-8").strip()
        lines.extend([f"## {i + 1}. {title}", ""])
        if i == 0:
            lines.extend(
                [
                    "This program can run offline with Steam closed. It checks the version built into OpenSteamworks.",
                    "",
                ]
            )
        elif i == 1:
            lines.extend(
                [
                    "Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.",
                    "",
                ]
            )
        else:
            lines.extend(
                [
                    "Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. The [Spacewar sample](https://partner.steamgames.com/doc/sdk/api/example) uses `480`. The runner uses it for read-only lessons when Steam has not supplied an ID. For your game, change `480` to your own App ID.",
                    "",
                    "Running the example can show game activity on your profile. The example only reads your display name.",
                    "",
                ]
            )
        lines.extend(
            [
                "```sh",
                f"python3 tools/example.py {folder} {command}" + (" --app-id 480" if i == 2 else ""),
                "```",
                "",
                f"[Open the example]({src})",
                "",
                "```" + lang.syntax,
                code,
                "```",
                "",
                [lang.version, lang.time, lang.player][i],
                "",
            ]
        )
        if i == 0:
            lines.extend(
                [
                    "**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.",
                    "",
                ]
            )
        elif i == 1:
            if folder in {"javascript", "typescript", "python", "haxe"}:
                lines.extend(
                    [
                        "**Expected output** is a date and time from Steam. The value changes on each request.",
                        "",
                    ]
                )
            else:
                lines.extend(
                    [
                        "**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.",
                        "",
                    ]
                )
        else:
            lines.extend(
                [
                    "**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.",
                    "",
                ]
            )
    lines.extend(
        [
            "## Game features",
            "",
            "Run the player example first. Keep Steam open. The commands use Spacewar. Use your own App ID for your Workshop, Cloud files and game settings. Rebuild the desktop files if you used an earlier checkout. Click a lesson title to see the full source.",
            "",
            "The commands below only read game data. To try a change, read [what each write does](../docs/game-examples.md) first. Only achievements, leaderboards, Cloud and Rich Presence accept `--apply`. For those changes use a test account and pass your own App ID explicitly.",
            "",
            "These short desktop programs can wait for Steam. In a game, process [events](../docs/guide.md) each frame so the screen keeps updating.",
            "",
        ]
    )
    for i, lesson in enumerate(GAMES, 4):
        src = f"examples/{lesson.folder}/{lang.main.format(name=lesson.name)}"
        lines.extend(
            [
                f"### {i}. [{lesson.title}]({src})",
                "",
                lesson.guide,
                "",
                "```sh",
                f"python3 tools/example.py {folder} {lesson.command} --app-id 480",
                "```",
                "",
            ]
        )
        if lesson.writes:
            lines.extend([f"**With `--apply`**  {lesson.writes}", ""])
    lines.extend(["## Use it in your game", "", lang.integrate, ""])
    if folder in ("javascript", "typescript"):
        lines.extend(
            [
                "### How the desktop and Web calls work",
                "",
                "In Node.js or the Electron main process, `init()` loads the OpenSteamworks native file through a foreign function interface (FFI). The FFI translates JavaScript values to the types in the generated function signatures. Calling `session.raw.ISteamFriends_GetPersonaName()` invokes the C export `osw_ISteamFriends_GetPersonaName`. The bridge calls the Steamworks SDK on this computer. The process, bridge and Steam runtime need matching CPU architectures.",
                "",
                "The `web()` function uses `fetch` over HTTPS. You can run the public clock example with Steam closed. For Electron, keep SDK access in the main process and expose individual actions to the window. For a browser, use your backend for protected calls.",
                "",
            ]
        )
        lines.extend(
            [
                "For a live game, create the session once when your game starts. An automatic timer checks for events every 16 ms. If your game already has an update loop, choose `init({ interval: 0 })` and call `session.poll()` each frame. Use `session.request` for an asynchronous Steam call. Keep 64-bit IDs as `bigint` values.",
                "",
            ]
        )
    lines.extend(
        [
            "## Running in a browser",
            "",
            "A web page can ask your server to read Steam’s clock. It cannot load the desktop SDK or read the visitor’s local Steam profile. Keep keys on your server. To try the [browser example](../javascript/examples/02-server-time/browser/), run the following with current Node.js, then open [the local page](http://127.0.0.1:8787) and choose **Get Steam time**.",
            "",
            "```sh",
            "node javascript/examples/02-server-time/browser/server.mjs",
            "```",
            "",
            "## If something goes wrong",
            "",
            "- **File not found** — check that your terminal is in the project root and that the native files match your program’s operating system and CPU.",
            "- **Clock request failed** — check your internet connection and try the public clock lesson again.",
            "- **Steam could not start** — check that Steam is running under the same desktop account and that the App ID belongs to an app you can run.",
            "",
            "Next, explore [the SDK methods](../docs/sdk.md), [Web API calls and fields](../docs/web.md) and [how to handle Steam events](../docs/guide.md#lifecycle).",
        ]
    )
    return "\n".join(lines) + "\n"


def index():
    lines = [
        "# OpenSteamworks tutorials",
        "",
        "Choose a language for a step-by-step guide. Each language has 13 core lessons and an [optional client protocol example](client-protocol.md). Start with these three, then try the [game features](game-examples.md) below. The version example works offline after setup. The clock uses the public Web API. The player example needs Steam running and an App ID.",
        "",
        "[Desktop setup](start.md) · [Framework examples](frameworks.md) · [Browser example](../javascript/examples/02-server-time/browser/) · [Managing sessions](guide.md)",
        "",
        "| Tutorial | SDK version | Steam time | Player name |",
        "| --- | --- | --- | --- |",
    ]
    for folder, lang in sorted(LANGUAGES.items(), key=lambda pair: pair[1].name.casefold()):
        links = [f"[{lang.name}](../{folder}/README.md)"]
        for d, command, _, name in LESSONS:
            path = lang.main.format(name=name)
            links.append(f"[{command}](../{folder}/examples/{d}/{path})")
        lines.append("| " + " | ".join(links) + " |")
    for group in (GAMES[:5], GAMES[5:]):
        lines.extend(
            [
                "",
                "| Language | " + " | ".join(i.title for i in group) + " |",
                "| " + " | ".join(["---"] * 6) + " |",
            ]
        )
        for folder, lang in sorted(LANGUAGES.items(), key=lambda pair: pair[1].name.casefold()):
            links = [f"[{lang.name}](../{folder}/README.md#game-features)"]
            for lesson in group:
                path = lang.main.format(name=lesson.name)
                links.append(f"[{lesson.command}](../{folder}/examples/{lesson.folder}/{path})")
            lines.append("| " + " | ".join(links) + " |")
    return "\n".join(lines) + "\n"


def framework_table():
    rows = ["| Language | Examples |", "| --- | --- |"]
    for folder, lang in sorted(LANGUAGES.items(), key=lambda pair: pair[1].name.casefold()):
        hosts = [title for _, title, *_ in frameworks.entries(folder)]
        if hosts:
            anchor = "choose-an-application-type" if folder == "delphi" else "framework-examples"
            rows.append(f"| [{lang.name}](../{folder}/README.md#{anchor}) | {', '.join(hosts)} |")
    return "\n".join(rows)


if __name__ == "__main__":
    for folder, lang in LANGUAGES.items():
        (ROOT / folder / "README.md").write_text(render(folder, lang), encoding="utf-8")
    (ROOT / "docs/languages.md").write_text(index(), encoding="utf-8")
    guide = ROOT / "docs/frameworks.md"
    top, body = guide.read_text(encoding="utf-8").split("## Choose a framework\n")
    _, bottom = body.split("## Pick a lesson\n")
    guide.write_text(
        top + "## Choose a framework\n\n" + framework_table() + "\n\n## Pick a lesson\n" + bottom,
        encoding="utf-8",
    )
