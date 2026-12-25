# Framework examples

The [shared call guide](steam.md) explains `Steam.Session`, `Steam.Web` and `Steam.Protocol`.

Each example shows the result of one Steam operation in a window, scene or game. Start with the offline SDK version. Once you see `165` (SDK 1.65), try a different lesson with the same window.

## What has been tested

The shared lesson code has been checked on Linux with an offline version check, Steam’s public clock and simulated player data. The Electron checks cover all 13 lessons in both languages with all four views. The framework list shows available example code. Individual editors, operating systems and real account permissions still need their own tests.

## First run

1. Follow the [desktop setup](start.md) once. Keep the native libraries together in `build` or `build/Release`.
2. Choose a language below. Install the tools for just the framework you want. Run the command in its table from the repository root. For example, with Python and Tk installed, run the following.

```sh
python3 tools/example.py python version --framework tkinter
python3 tools/example.py python time --framework tkinter
```

Close the first window before starting the second command. On Windows you can use `py` in place of `python3`. Use `--lib-dir "path to libraries"` for a custom build.

Rows marked **Open in a host project** contain code to add to an existing project. The editor supplies the project files, build settings and game loop. The [standalone lessons](languages.md) are available for every language.

## Choose a framework

| Language | Examples |
| --- | --- |
| [C](../c/README.md#framework-examples) | SDL 3, raylib, GTK 4 |
| [C#](../csharp/README.md#framework-examples) | WPF, Windows Forms, Avalonia, .NET MAUI, WinUI 3, MonoGame, Unity, Godot .NET |
| [C++](../cpp/README.md#framework-examples) | FLTK, Dear ImGui, SDL 3, raylib, GTK 4, Qt Widgets, Qt Quick, SFML, wxWidgets, Unreal Engine |
| [Clojure](../clojure/README.md#framework-examples) | Swing |
| [Dart](../dart/README.md#framework-examples) | Flutter Desktop, Flame |
| [Delphi](../delphi/README.md#choose-an-application-type) | VCL, FMX |
| [F#](../fsharp/README.md#framework-examples) | WPF, Windows Forms, Avalonia |
| [Free Pascal](../pascal/README.md#framework-examples) | Lazarus LCL |
| [GDScript](../gdscript/README.md#framework-examples) | Godot .NET |
| [Go](../go/README.md#framework-examples) | Fyne, Ebitengine |
| [Groovy](../groovy/README.md#framework-examples) | Swing |
| [Java](../java/README.md#framework-examples) | Swing, JavaFX, libGDX |
| [JavaScript](../javascript/README.md#framework-examples) | Electron, Electron + React, Electron + Vue, Electron + Svelte, NW.js |
| [Julia](../julia/README.md#framework-examples) | GTK 4, GLMakie |
| [Kotlin](../kotlin/README.md#framework-examples) | Swing, JavaFX, Compose Desktop |
| [LuaJIT](../lua/README.md#framework-examples) | LÖVE |
| [Objective-C](../objective-c/README.md#framework-examples) | AppKit |
| [Python](../python/README.md#framework-examples) | Tkinter, PySide6, PyQt6, Pygame, wxPython, Kivy, GTK 4, Ren’Py |
| [Ruby](../ruby/README.md#framework-examples) | GTK 3, Gosu |
| [Rust](../rust/README.md#framework-examples) | egui, Iced, Bevy, Tauri |
| [Scala](../scala/README.md#framework-examples) | Swing |
| [Swift](../swift/README.md#framework-examples) | SwiftUI, AppKit |
| [TypeScript](../typescript/README.md#framework-examples) | Electron, Electron + React, Electron + Vue, Electron + Svelte, NW.js |
| [Visual Basic](../visualbasic/README.md#framework-examples) | WPF, Windows Forms, Avalonia |

## Pick a lesson

| Name | What the window shows |
| --- | --- |
| `version` | The SDK version, even with Steam closed |
| `time` | Steam’s clock over the internet, without a login or API key |
| `player` | The current player’s display name |
| `friends` | Friend count and the first friend, if available |
| `achievements` | Achievement count and the state of `ACH_WIN_ONE_GAME` |
| `leaderboards` | The number of entries on `Quickest Win` |
| `cloud` | Cloud availability, file count and example save contents if present |
| `presence` | The player’s current Rich Presence status |
| `workshop` | Subscription count and the first item’s state if available |
| `dlc` | Downloadable content for the app |
| `language` | Language settings |
| `battery` | Remaining battery or external power |
| `players` | The current player count for the app |

For everything after `time`, run Steam and sign in. Use `480` for [Spacewar](https://partner.steamgames.com/doc/sdk/api/example) or your own App ID for your game. For achievements and leaderboards, replace the example names in the shared lesson source with names configured for the app.

```sh
python3 tools/example.py python player --framework tkinter --app-id 480
```

The framework demos only read data. They reject `--apply`. See the [game lessons](game-examples.md) for optional writes and the [live testing guide](live-testing.md) for prerequisites. The short examples wait for one result and close their session. In a running game, use [one session and process events each frame](guide.md). Avoid starting a second Steam session from a plug-in.

## Desktop setup by framework

### Electron and NW.js

Use a current Node.js installation and the desktop runtime of your choice. Run `npm ci --prefix javascript` for both JavaScript and TypeScript. Put `electron` or `nw` on your PATH, or set `ELECTRON` or `NW` to the executable’s absolute path. The TypeScript examples use a runtime with native type stripping.

```sh
python3 tools/example.py javascript version --framework electron
python3 tools/example.py typescript version --framework nwjs
```

For React, Vue or Svelte, build the three local pages once.

```sh
npm ci --prefix javascript/examples/frameworks/renderers
npm run --prefix javascript/examples/frameworks/renderers build
python3 tools/example.py typescript version --framework react
```

The [Electron main process](../javascript/examples/frameworks/electron/window.mjs) runs the lesson. A [preload script](../javascript/examples/frameworks/electron/preload.cjs) passes the name and result to the page. Keep the native binding in the desktop process. For a regular web browser, try the [public clock demo](../javascript/examples/02-server-time/browser/) instead.

### Desktop toolkits

- **C and C++** use a C17 or C++23 compiler with GCC-style flags. Install the toolkit’s development package with `pkg-config` or use `wx-config` for wxWidgets and `fltk-config` for FLTK. For Dear ImGui, install the core library with headers and set `IMGUI_BACKENDS` to its `backends` folder with the two SDL 3 implementation files. Set `CC` or `CXX` to choose a compiler. The SDL, GTK and raylib programs compile in either language.
- **JVM** examples share [Lessons.java](../java/examples/frameworks/Lessons.java). Swing comes with the desktop JDK. For JavaFX, set `PATH_TO_FX` to the SDK’s `lib` folder. For Compose or libGDX, add `java/src/main/java` and that lesson file to your project’s Java sources.
- **.NET** examples share [Lessons.csproj](../csharp/examples/frameworks/Lessons.csproj). Use .NET 10. Build WPF and Windows Forms on Windows. The first run restores project dependencies.
- **Go and Rust** download their framework dependencies on the first build. Install the development packages required by your desktop graphics system.
- **Delphi** has individual projects in each lesson folder. In a Win64 developer terminal, you can also run `python3 tools/example.py delphi version --framework vcl` or use `fmx`.

## Use an editor or game engine

Start with a blank desktop project. Add the files linked in the language tutorial and make the matching OpenSteamworks, Web and Steam runtime libraries available to the executable. For an editor launch, set `OPENSTEAMWORKS_LIB_DIR` to their absolute directory and include that directory in the system’s library search path. Set `OPENSTEAMWORKS_LESSON` in your run configuration (default `version`) and set `SteamAppId` for player features. Unity and Unreal take the lesson name directly.

### Unity

Build the [small plug-in](../csharp/examples/frameworks/unity/lesson.c) with the same architecture as your editor and game. For example, on Linux run this from the repository root.

```sh
cc -std=c17 -shared -fPIC csharp/examples/frameworks/unity/lesson.c -Lbuild -lopensteamworks -lopensteamweb -o build/libsteamlesson.so
```

On Windows build `steamlesson.dll` and on macOS build `libsteamlesson.dylib`. Put the plug-in and runtime libraries in the matching native plug-in folder under `Assets/Plugins`. Add [SteamLesson.cs](../csharp/examples/frameworks/unity/SteamLesson.cs) to a GameObject, set **Lesson** to `version` and press Play.

### Unreal Engine

Copy [SteamLessonLibrary.h](../cpp/examples/frameworks/unreal/SteamLessonLibrary.h) and [its implementation](../cpp/examples/frameworks/unreal/SteamLessonLibrary.cpp) to your C++ game module. In the module’s build rules, add the absolute path of `c/examples/frameworks` to `PrivateIncludePaths`. Link the OpenSteamworks and Web libraries through `PublicAdditionalLibraries` and stage the runtime files for your platform. Rebuild, then connect **Event BeginPlay** to **Read Steam Lesson** and its return value to **Print String**. Enter `version` for **Lesson**.

### Other projects

Use the setup column in the language table to find the entry point. For Godot, use the .NET editor and either open the GDScript scene or attach the C# script to a Label. For Flutter or Flame, include the local `dart` package and `ffi` in the desktop app. For Tauri, keep the native code in Rust and call the registered command from the web view.
