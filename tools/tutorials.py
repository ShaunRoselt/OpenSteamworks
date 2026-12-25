"""Keep the tutorial snippets identical to the actual examples in each folder."""

from dataclasses import dataclass
from pathlib import Path
import frameworks
from lessons import GAMES
from steam_lessons import spelling

ROOT = Path(__file__).resolve().parents[1]


@dataclass(frozen=True)
class Language:
    name: str
    main: str
    syntax: str
    setup: str
    integrate: str


LANGUAGES = {
    "lua55": Language(
        "Lua 5.5",
        "main.lua",
        "lua",
        "Use standard Lua 5.5 with 64-bit integers. Install its matching C headers and a C compiler. The runner uses `lua5.5`. Set `LUA` for another executable and `LUA_CFLAGS` for a custom include path. On Windows use a compatible GCC toolchain and set `LUA_LIBS` to the link flags for Lua.",
        "Copy `SteamAPI.lua`, `steam.lua` and the generated module into your game. Build the module with `python3 tools/build_extension.py lua55`. Keep IDs as 64-bit integers.",
    ),
    "perl": Language(
        "Perl",
        "main.pl",
        "perl",
        "Use a current 64-bit Perl with matching development headers, its C compiler and the tools shipped with Perl for building extensions. The examples use Perl 5.40 syntax or newer.",
        "Run `python3 tools/build_extension.py perl`. Add `build/modules/perl` and the directory with `Steam.pm` to the Perl search path.",
    ),
    "common-lisp": Language(
        "Common Lisp",
        "main.lisp",
        "lisp",
        "Use current SBCL. The runner uses `sbcl --script`. This binding uses SBCL’s native function interface.",
        "Load `opensteamworks.lisp` followed by `steam.lisp`. Leave the vertical bars around names to preserve case. Set `OPENSTEAMWORKS_LIB_DIR` to your native library directory.",
    ),
    "fortran": Language(
        "Fortran",
        "main.f90",
        "fortran",
        "Use current GNU Fortran with Fortran 2023 support. Set `FC` to select a different executable. The runner compiles the module before each example.",
        "Compile `opensteamworks.f90` first, then `steam.f90` and your game. Use `integer(c_int64_t)` for IDs. The module uses underscores to separate names.",
    ),
    "ada": Language(
        "Ada",
        "main.adb",
        "ada",
        "Install a current GNAT compiler with Ada 2022 support. Check that `gnatmake` is on your command search path.",
        "Put `steam.ads` and `opensteamworks.ads` on your project search path. Ada can omit parentheses for a function with no arguments.",
    ),
    "ocaml": Language(
        "OCaml",
        "main.ml",
        "ocaml",
        "Install a current OCaml 5 native compiler and its C toolchain. Check that `ocamlopt` is available.",
        "Compile `steamRaw.ml` with `steamRaw_stubs.c` and `steam.ml`. Use `Int64` for 64-bit IDs. The same bit pattern is passed to Steam.",
    ),
    "haskell": Language(
        "Haskell",
        "Main.hs",
        "haskell",
        "Install a current GHC and its native linker. The runner builds and runs `Main.hs` for each example.",
        "Include `SteamAPI.hs`, `Steam.hs`, `SteamNative.hs` and `SteamWeb.hs` on the compiler search path. The qualified import gives each action the prefix `Steam.`. Use `Word64` for IDs.",
    ),
    "c": Language(
        "C",
        "main.c",
        "c",
        "Use a current C compiler. On Windows open the x64 Developer terminal before building.",
        "Include `c/steam.h` and link `opensteamworks` and `opensteamweb`. Define `OSW_WITH_PROTOCOL` before including the header to add the optional protocol library. For a protocol-only build use `OSW_PROTOCOL_ONLY`.",
    ),
    "cpp": Language(
        "C++",
        "main.cpp",
        "cpp",
        "Use a current C++ compiler in C++23 mode. On Windows use the x64 Developer terminal.",
        "Include `cpp/steam.h` and link `opensteamworks` and `opensteamweb`. Include `cpp/opensteamworks.hpp` for automatic cleanup. Define `OSW_WITH_PROTOCOL` to include the optional protocol transport.",
    ),
    "csharp": Language(
        "C#",
        "Main.cs",
        "csharp",
        "Install the .NET 10 SDK. Each sample is a file-based app. The first line points to the OpenSteamworks project.",
        "Add a reference to `csharp/OpenSteamworks.csproj` and import `OpenSteamworks`. Create one session on the game thread. Keep it alive until the game exits.",
    ),
    "fsharp": Language(
        "F#",
        "main.fsx",
        "fsharp",
        "Install the .NET 10 SDK. The runner builds OpenSteamworks in Release mode and starts the script. The two `#r` lines load the compiled code.",
        "Add a reference to `fsharp/OpenSteamworks.FSharp.fsproj`. The `use` binding closes the session when the function returns.",
    ),
    "visualbasic": Language(
        "Visual Basic",
        "Main.vb",
        "vb",
        "Install the .NET 10 SDK. Each example includes an `Example.vbproj` that can be opened in your IDE.",
        "Reference `visualbasic/OpenSteamworks.VisualBasic.vbproj`. Place your game loop inside the `Using` block. The session closes at `End Using`.",
    ),
    "gdscript": Language(
        "GDScript",
        "main.gd",
        "gdscript",
        "Use the .NET edition of Godot 4.8 with the .NET 10 SDK. Make the `godot` command available or set `GODOT` to the editor executable. The example runner builds the bridge and starts the script without a game window.",
        "Use the .NET edition of the editor. Copy `SteamAPI.gd`, `Steam.gd`, `SteamProtocol.gd` and `SteamBridge.cs` into your project and reference the C# project as in `gdscript`. Keep one session open for the game.",
    ),
    "javascript": Language(
        "JavaScript",
        "main.mjs",
        "js",
        "Use a current Node.js release with `using` support, such as Node.js 26. Run `npm ci --prefix javascript` once from the repository root for the desktop examples.",
        "Install from this checkout with `npm install /path/to/OpenSteamworks/javascript` in your app and import from `'opensteamworks'`. In Electron use the main process, keep the native files together outside the app archive and expose only specific actions to the window. See the [callback example](live.cjs).",
    ),
    "typescript": Language(
        "TypeScript",
        "main.ts",
        "ts",
        "Use a current TypeScript compiler and Node.js 26. Node can run the erasable TypeScript in these examples directly. Run `npm ci --prefix javascript` once for the desktop examples. To check the examples, run `npm ci --prefix typescript` followed by `npm run --prefix typescript check`.",
        "Use the typed entry point in this folder or install `npm install /path/to/OpenSteamworks/javascript` and import from `'opensteamworks'`. Use `bigint` for Steam IDs. In Electron keep the client session in the main process.",
    ),
    "python": Language(
        "Python",
        "main.py",
        "python",
        "Use a current Python release, version 3.14 or newer. The runner adds the local package to the import path for the example.",
        "Install with `python3 -m pip install ./python` and use `from opensteamworks import Steam`. The `with` block releases Steam even if your code raises an exception.",
    ),
    "go": Language(
        "Go",
        "main.go",
        "go",
        "Install current Go (1.26 or newer) and a C compiler for your platform. The runner enables native calls and starts the relevant example inside the Go module.",
        "Import `github.com/ShaunRoselt/OpenSteamworks/go/steam` as `Steam`. Lock the goroutine to its operating system thread before starting the SDK. Defer shutdown before you enter the game loop.",
    ),
    "rust": Language(
        "Rust",
        "main.rs",
        "rust",
        "Install current stable Rust with Cargo and the 2024 edition. The example runner selects the Cargo example and sets the path to the native build.",
        "Use the `rust` directory as a Cargo path dependency. Select the `native`, `web` and server-only `tickets` features as needed. The session owns initialization and shutdown. Avoid calling those raw functions at the same time.",
    ),
    "swift": Language(
        "Swift",
        "main.swift",
        "swift",
        "Use a current Swift 6 toolchain and its package manager. The package manifest is at the repository root.",
        "Add the local Swift package and import `OpenSteamworks`. Put the game loop inside `Steam.Session.With` so it always releases the SDK.",
    ),
    "objective-c": Language(
        "Objective-C",
        "main.m",
        "objectivec",
        "Use the current Apple developer tools on macOS or Clang with the Objective-C runtime on Linux. The example uses the command line. Windows requires a compatible Objective-C toolchain.",
        "Include `cpp/steam.h` in the implementation file and link `opensteamworks` and `opensteamweb`. Copy any strings you need before the SDK releases them.",
    ),
    "delphi": Language(
        "Delphi",
        "Console/{name}.dpr",
        "pascal",
        "Open a current Delphi IDE. Start with Console on Windows, or choose VCL for a Windows form or FMX for a cross-platform form. The command below uses the Win64 compiler from the RAD Studio command prompt. You can also open the projects directly using the links below.",
        "Add `delphi` to the unit search path and put `SteamAPI` in your `uses` list. Read the name directly as a Delphi string. In a form, initialize once and shut down when the form closes. Define `OSW_PROTOCOL` to include the optional client alongside the desktop and Web calls.",
    ),
    "pascal": Language(
        "Free Pascal",
        "main.lpr",
        "pascal",
        "Use a current Free Pascal compiler. The `.lpr` files are console programs. Each sets Object Pascal mode and UTF-8 explicitly. You can also open them in Lazarus and add the `pascal` folder to the unit search path.",
        "Put `pascal` on the unit search path. Include `SteamAPI` and use `try…finally` for cleanup. Define `OSW_PROTOCOL` for a combined build with the optional protocol library.",
    ),
    "java": Language(
        "Java",
        "Main.java",
        "java",
        "Install JDK 25 or a newer supported JDK. Check that `java` and `javac` are on your path. These examples use compact source files with an instance `main` method.",
        "Include the Java sources under `java/src/main/java` in your build. Use `--enable-native-access=ALL-UNNAMED` for a classpath app. OpenSteamworks uses Java’s foreign function and memory API. Use `client.pump` for callbacks.",
    ),
    "kotlin": Language(
        "Kotlin",
        "Main.kt",
        "kotlin",
        "Use a current Kotlin/JVM compiler with JDK 25 or newer. Have `kotlinc`, `javac` and `java` available in your terminal.",
        "Include `kotlin/OpenSteamworks.kt` and the OpenSteamworks Java sources in your JVM project. Use JDK native access for the application. Keep the client passed to `withSteam` to call `pump` each tick.",
    ),
    "scala": Language(
        "Scala",
        "Main.scala",
        "scala",
        "Use a current Scala toolchain with `scalac` and `scala`, plus JDK 25 or newer. The example runner compiles the shared Java sources first.",
        "Build `scala/OpenSteamworks.scala` with the OpenSteamworks Java sources. In a game, give the session a name in the `withSteam` block and call its `pump` method once per frame.",
    ),
    "groovy": Language(
        "Groovy",
        "main.groovy",
        "groovy",
        "Use Groovy 5 with support for JDK 25, plus the `java`, `javac`, `groovy` and `groovyc` commands. The examples are small scripts.",
        "Include `groovy/OpenSteamworks.groovy` alongside the OpenSteamworks Java sources in your game. Read the `nativeApi` and `webApi` properties for direct access.",
    ),
    "clojure": Language(
        "Clojure",
        "main.clj",
        "clojure",
        "Install the current Clojure CLI and JDK 25 or newer. The runner prepares the Java classes and sets the classpath. Check that `clojure -Spath` works.",
        "Compile the Java sources and put the classes on your classpath. Import the nested classes you need. The dollar signs separate the groups and the slash introduces a static method.",
    ),
    "lua": Language(
        "LuaJIT",
        "main.lua",
        "lua",
        "Use a current LuaJIT build with native calls enabled. The runner starts the script from `lua` so `require` can find the modules. A game that disables native modules needs a desktop host.",
        "Keep the `lua` files together on the module path. Load `SteamAPI` and use `Steam.Session.With` to run your game loop. Keep 64-bit IDs in their original integer form.",
    ),
    "haxe": Language(
        "Haxe",
        "Main.hx",
        "haxe",
        "Use a current Haxe compiler with the JavaScript target and Node.js 26. Run `npm ci --prefix javascript` then `npm install --prefix build/examples/haxe ./javascript` from the checkout root. The runner compiles each example to JavaScript for Node.",
        "Add `haxe` to the compiler classpath and install the local OpenSteamworks JavaScript package with your Node or Electron app. Use `Steam.Session.RunCallbacks()` for a game-owned update loop.",
    ),
    "dart": Language(
        "Dart",
        "main.dart",
        "dart",
        "Install the current Dart SDK and run `dart pub get` from the `dart` folder once. Return to the repository root for the commands below. These examples use the native Dart VM.",
        "Add `dart` as a local path dependency and import `package:opensteamworks/opensteamworks.dart`. Ship the matching native files with desktop builds. For UI apps move blocking Web reads off the main isolate.",
    ),
    "julia": Language(
        "Julia",
        "main.jl",
        "julia",
        "Use the current Julia release. The runner sets `--project=julia` to select this package directly.",
        "Develop the local `julia` package in your game environment. Keep calls on the same thread during a session. Pass fields as a dictionary to `Steam.request`.",
    ),
    "ruby": Language(
        "Ruby",
        "main.rb",
        "ruby",
        "Use current Ruby with its native function support available. `require_relative` finds the OpenSteamworks file using the location of the example itself.",
        "Keep `steam.rb`, `steam.json`, `opensteamworks.rb` and `api.rb` in the same folder. Require `steam`. Use `ensure` so errors still close the session.",
    ),
    "php": Language(
        "PHP",
        "main.php",
        "php",
        "Use current PHP with native calls enabled for the CLI. Run these scripts in a trusted local process. Keep server credentials on that server.",
        "Keep `Steam.php`, `steam.json`, `OpenSteamworks.php` and `Signatures.php` together. Import `OpenSteamworks\\Steam`. A hosted PHP program can use the Web API. The desktop SDK needs the Steam client on the same machine.",
    ),
    "zig": Language(
        "Zig",
        "main.zig",
        "zig",
        "Use Zig 0.17 or a newer compatible toolchain. The runner registers `zig/opensteamworks.zig` as the `opensteamworks` module and links the outputs of your native build.",
        "Import the generated Zig module in your game build. Link `opensteamworks` and `opensteamweb` as needed. The generated declarations use C calling conventions and explicit pointer types.",
    ),
    "nim": Language(
        "Nim",
        "main.nim",
        "nim",
        "Use current Nim with a working C compiler. The runner adds the `nim` directory to the import path.",
        "Add `nim` to your module path and import `steam_api`. Use `defer` to shut down after the last call.",
    ),
    "d": Language(
        "D",
        "main.d",
        "d",
        "Use a current D compiler with the `ldc2` command. The runner adds `d/source` to your import path and links the native files.",
        "Use `d` as a local DUB dependency. Import `opensteamworks.steam` and link the SDK and Web libraries. Use `scope(exit)` for cleanup.",
    ),
    "odin": Language(
        "Odin",
        "main.odin",
        "odin",
        "Use a current Odin compiler. The runner passes the native build directory to the linker. The sample imports point to the packages in this folder.",
        "Import `odin/steam` as `Steam` and link the SDK and Web libraries. Use `defer` to keep cleanup close to initialization.",
    ),
    "crystal": Language(
        "Crystal",
        "main.cr",
        "crystal",
        "Use a current Crystal compiler with native linking support. The examples use `require` to load OpenSteamworks directly from this checkout.",
        "Use `crystal` as a local shard and require `steam`. The module names use double colons. Method names use lowercase words and underscores.",
    ),
}
LESSONS = [
    ("01-version", "version", "Check your SDK version", "SDKVersion"),
    ("02-server-time", "time", "Read Steam’s clock", "ServerTime"),
    ("03-player-name", "player", "Show your Steam display name", "PlayerName"),
]


def explain(folder, index):
    path = spelling(
        folder,
        ["Steam.Session.Version", "Steam.Web.Utils.GetServerInfo", "Steam.Session.Friends.GetPersonaName"][
            index
        ],
    )
    if index == 0:
        return f"`{path}` reads the SDK version from the local library. Run this first to check that your program can find the right files."
    if index == 1:
        if folder in {
            "c",
            "objective-c",
            "cpp",
            "zig",
            "nim",
            "d",
            "odin",
            "lua55",
            "perl",
            "ada",
            "fortran",
            "common-lisp",
            "haskell",
            "ocaml",
        }:
            return f"Pass the request to `{path}`. HTTP status `200` means the request succeeded. Read the reply before releasing the request."
        if folder in {"javascript", "typescript", "haxe", "python"}:
            return f"`{path}` requests the time and decodes the reply. Read `servertimestring` to display a human-readable date."
        return f"`{path}` sends a public request. The reply contains two values. Read `servertimestring` to display the time and `servertime` for calculations."
    cleanup = {
        "python": "The `with` block closes the session for you.",
        "javascript": "The `using` declaration closes the session when this module finishes.",
        "typescript": "The `using` declaration closes the session when this module finishes.",
        "java": "The try-with-resources block closes the session automatically.",
        "csharp": "The `using` declaration closes the session at the end of the scope.",
        "delphi": "The binding returns a Delphi string. The `finally` block closes the session on success and on errors.",
        "rust": "The session guard shuts Steam down when it leaves scope.",
        "go": "The deferred calls shut down Steam before releasing the thread.",
    }.get(folder, "Keep the session open until you have finished reading the result.")
    return f"`{path}` reads the display name of the signed-in player. {cleanup}"


GAME_PATHS = {
    "achievements": "Achievements.GetState",
    "leaderboards": "Leaderboards.Find",
    "cloud": "Cloud.GetFileCount",
    "presence": "Friends.GetFriendRichPresenceKeyCount",
    "workshop": "Workshop.GetNumSubscribedItems",
    "friends": "Friends.GetFriendCount",
    "dlc": "Apps.GetDLCCount",
    "language": "Apps.GetCurrentGameLanguage",
    "battery": "Utils.GetCurrentBatteryPower",
    "players": "Stats.GetCurrentPlayers",
}


def render(folder, lang):
    independent = folder in {"javascript", "typescript", "python", "julia", "haxe"}
    lines = [
        f"# OpenSteamworks for {lang.name}",
        "",
        "Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.",
        "",
        "The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.",
        "",
        "Learn three starting points. Use `Steam.Session` for the desktop SDK, `Steam.Web` for HTTP requests and `Steam.Protocol` for a separate Steam connection. The examples show how to spell these in your language. See the [shared call guide](../docs/steam.md) to switch languages.",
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
            "Use `Steam.Protocol.Catalog` to find services and `Steam.Protocol.Describe` to read an operation’s fields. In a request object, put the full path in `method`. Service names such as `PublishedFile.Vote` go in `operation`.",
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
                "import { Steam } from '" + source + "'",
                "",
                "using session = Steam.Session.Init(480)",
                "console.log(Steam.Session.Friends.GetPersonaName())",
                "console.log(Steam.Session.Achievements.GetState('ACH_WIN_ONE_GAME'))",
                "console.log((await Steam.Session.Helpers.leaderboards.find('Quickest Win'))?.entries)",
                "```",
                "",
                "Save this as `desktop.mjs` and run `node javascript/desktop.mjs` from the repository root."
                if folder == "javascript"
                else "Save this as `desktop.ts` and run `node typescript/desktop.ts` from the repository root.",
                "",
                "The [desktop client guide](../docs/desktop-client.md) covers Cloud files, Workshop items, account sign-in, callbacks and Electron. Use `Steam.Session.Init()` in a game launched by Steam. The client reads the current App ID.",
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
                "| [SteamAPI](SteamAPI.pas) | `Steam.Session` and `Steam.Web` | Use this unit for the examples below. |",
                "| [OpenSteamworks](OpenSteamworks.pas) | `TSteamSession`, `NextEvent` and `WebRequest` | Start here for session cleanup, events and simple requests. |",
                "| [OpenSteamworksNative](OpenSteamworksNative.pas) | Low-level SDK functions such as `Version` and `ISteamFriends_GetPersonaName` | Call a desktop Steam feature directly. The version check works offline. |",
                "| [OpenSteamworksProtocol](OpenSteamworksProtocol.pas) | `Open`, `Request` and `Close` | Connect independently to Steam and use [client operations](../docs/client-operations.md). |",
                "| [OpenSteamworksTickets](OpenSteamworksTickets.pas) | Ticket processing | Check a game ticket on your trusted server. |",
                "| [OpenSteamworksWeb](OpenSteamworksWeb.pas) | Web route constants and low-level HTTP request functions | Pick a route such as `ISteamWebAPIUtil_GetServerInfo_v1` or manage a request yourself. |",
                "",
                "Use `SteamAPI` for desktop and Web calls. For a protocol-only application include `OpenSteamworksProtocol`. In a combined build use `SteamAPI` with the `OSW_PROTOCOL` define.",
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
                    "Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. The binding selects `ISteamWebAPIUtil_GetServerInfo_v1` for you.",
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
                explain(folder, i),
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
                f"`{spelling(folder, 'Steam.Session.' + GAME_PATHS[lesson.command])}` — {lesson.guide}",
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
                "In Node.js or the Electron main process, `Steam.Session.Init()` loads the OpenSteamworks native file through a foreign function interface (FFI). The FFI translates JavaScript values to the types in the generated function signatures. Calling `Steam.Session.Friends.GetPersonaName()` invokes the C export `osw_ISteamFriends_GetPersonaName`. The bridge calls the Steamworks SDK on this computer. The process, bridge and Steam runtime need matching CPU architectures.",
                "",
                "The `Steam.Web` group uses `fetch` over HTTPS. You can run the public clock example with Steam closed. For Electron, keep SDK access in the main process and expose individual actions to the window. For a browser, use your backend for protected calls.",
                "",
            ]
        )
        lines.extend(
            [
                "For a live game, create the session once when your game starts. An automatic timer checks for events every 16 ms. If your game already has an update loop, choose `Steam.Session.Init({ interval: 0 })` and call `Steam.Session.RunCallbacks()` each frame. Use `Steam.Session.Request` for an asynchronous Steam call. Keep 64-bit IDs as `bigint` values.",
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
        "Choose a language for a step-by-step guide. See [the shared Steam names](steam.md) to compare calls. Each language has 13 core lessons and an [optional client protocol example](client-protocol.md). Start with these three, then try the [game features](game-examples.md) below. The version example works offline after setup. The clock uses the public Web API. The player example needs Steam running and an App ID.",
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
