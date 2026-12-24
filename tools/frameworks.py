"""Framework hosts. Each one calls the same in-process lesson code as its peers."""

import os
import shlex
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BASE = Path("examples/frameworks")
HOSTS = {}


def register(languages, key, title, source, setup, *, editor=False):
    for lang in languages.split():
        HOSTS[lang, key] = (title, source, setup, editor)


for key, title in {
    "tkinter": "Tkinter",
    "pyside6": "PySide6",
    "pyqt6": "PyQt6",
    "pygame": "Pygame",
    "wx": "wxPython",
    "kivy": "Kivy",
    "gtk": "GTK 4",
}.items():
    dependency = {
        "tkinter": "Enable Tk in your Python installation",
        "gtk": "Install the Python GObject bindings and GTK 4",
        "wx": "Install wxPython",
        "pygame": "Install pygame-ce",
    }.get(key, "Install " + title)
    register(
        "python", key, title, key + "_demo.py", dependency + " in the environment used to run the tutorial."
    )
register(
    "python",
    "renpy",
    "Ren’Py",
    "renpy/steam_lesson.rpy",
    "Copy the label and `lessons.py` into `game`. Add the Python binding to `game/python-packages`. Call `steam_lesson` from a script.",
    editor=True,
)
register(
    "javascript typescript",
    "electron",
    "Electron",
    "electron/main.mjs",
    "Use current Electron with Node type stripping for TypeScript. Run the JavaScript dependency setup once.",
)
for key in ("react", "vue", "svelte"):
    register(
        "javascript typescript",
        key,
        "Electron + " + key.title(),
        "@javascript/examples/frameworks/renderers/" + key + ".mjs",
        "Build the local renderers once as shown in the setup guide. The Electron main process owns Steam.",
    )
register(
    "javascript typescript",
    "nwjs",
    "NW.js",
    "nwjs/main.cjs",
    "Use a current NW.js runtime on your PATH as `nw`. The TypeScript host requires Node type stripping.",
)
for lang, ext in [("csharp", "cs"), ("visualbasic", "vb"), ("fsharp", "fs")]:
    for key, title in [("wpf", "WPF"), ("winforms", "Windows Forms")]:
        register(
            lang,
            key,
            title,
            key + "/Program." + ext,
            "Use Windows with the .NET 10 SDK. Open the adjacent project to run in your IDE.",
        )
    register(
        lang,
        "avalonia",
        "Avalonia",
        "avalonia/Program." + ext,
        "Use the .NET 10 SDK and the desktop packages specified in the project.",
    )
register(
    "csharp",
    "maui",
    ".NET MAUI",
    "maui/SteamPage.cs",
    "Reference `Lessons.csproj` from a Windows desktop MAUI project. Return `new Window(new SteamPage())` from the app’s `CreateWindow` override.",
    editor=True,
)
register(
    "csharp",
    "winui",
    "WinUI 3",
    "winui/SteamWindow.cs",
    "Reference `Lessons.csproj` from a Windows App SDK project. Store a `new SteamWindow()` in the app's window field and call `Activate()` in `OnLaunched`.",
    editor=True,
)
register("cpp", "fltk", "FLTK", "fltk.cpp", "Install FLTK 1.4 with `fltk-config`.")
register(
    "cpp",
    "imgui",
    "Dear ImGui",
    "imgui.cpp",
    "Install SDL 3 and Dear ImGui with pkg-config. Set `IMGUI_BACKENDS` to the directory with the SDL 3 backend sources and headers.",
)
register("ruby", "gtk", "GTK 3", "gtk.rb", "Install the GTK 3 development files and run `gem install gtk3`.")
register(
    "ruby",
    "gosu",
    "Gosu",
    "gosu.rb",
    "Install the development dependencies for your platform and run `gem install gosu`.",
)
register(
    "julia",
    "gtk",
    "GTK 4",
    "gtk.jl",
    'Install Gtk4 in your default Julia environment with `Pkg.add("Gtk4")`.',
)
register(
    "julia",
    "glmakie",
    "GLMakie",
    "glmakie.jl",
    "Install GLMakie in your default Julia environment and use a desktop with OpenGL support.",
)
register(
    "csharp",
    "monogame",
    "MonoGame",
    "monogame/Program.cs",
    "Use the .NET 10 SDK and a desktop with OpenGL support.",
)
register(
    "csharp",
    "unity",
    "Unity",
    "unity/SteamLesson.cs",
    "Build the native lesson plug-in as described in the setup guide. Attach the script to a GameObject and set Lesson in the inspector.",
    editor=True,
)
register(
    "csharp",
    "godot",
    "Godot .NET",
    "godot/SteamLesson.cs",
    "Reference `csharp/examples/frameworks/Lessons.csproj` from your .NET 10 Godot project. Attach the script to a Label node.",
    editor=True,
)
register(
    "gdscript",
    "godot",
    "Godot .NET",
    "GodotDemo.tscn",
    "Use the .NET editor from the GDScript tutorial. Open the scene or launch it with the runner.",
)
for lang, file in (
    ("java", "SwingDemo.java"),
    ("kotlin", "SwingDemo.kt"),
    ("scala", "SwingDemo.scala"),
    ("groovy", "SwingDemo.groovy"),
    ("clojure", "swing.clj"),
):
    register(
        lang,
        "swing",
        "Swing",
        file,
        "Use the JDK and compiler from the language tutorial. Swing is included with the desktop JDK.",
    )
for lang, ext in [("java", "java"), ("kotlin", "kt")]:
    register(
        lang,
        "javafx",
        "JavaFX",
        "FxDemo." + ext,
        "Set `PATH_TO_FX` to the JavaFX SDK's `lib` directory for your JDK and system.",
    )
register(
    "java",
    "libgdx",
    "libGDX",
    "GdxDemo.java",
    "Add this class, `Lessons.java` and the Java binding to an LWJGL3 desktop project. Run `GdxDemo.main`.",
    editor=True,
)
register(
    "kotlin",
    "compose",
    "Compose Desktop",
    "ComposeDemo.kt",
    "Add the Kotlin file and the Java sources to a Compose Desktop project with Material 3. Use `ComposeDemoKt` as the main class.",
    editor=True,
)
register(
    "c cpp",
    "sdl3",
    "SDL 3",
    "@c/examples/frameworks/sdl3.c",
    "Install SDL 3 and its development files. The demo uses SDL’s debug font.",
)
register(
    "c cpp",
    "raylib",
    "raylib",
    "@c/examples/frameworks/raylib.c",
    "Install raylib and its development files.",
)
register("c cpp", "gtk4", "GTK 4", "@c/examples/frameworks/gtk4.c", "Install GTK 4 development files.")
register("cpp", "qt-widgets", "Qt Widgets", "qt-widgets.cpp", "Install the Qt 6 Widgets development files.")
register("cpp", "qt-quick", "Qt Quick", "qt-quick.cpp", "Install Qt 6 Quick and the QML runtime modules.")
register(
    "cpp",
    "sfml",
    "SFML",
    "sfml.cpp",
    "Install SFML 3. Set `OPENSTEAMWORKS_FONT` to a local TrueType font file.",
)
register("cpp", "wxwidgets", "wxWidgets", "wxwidgets.cpp", "Install wxWidgets with `wx-config`.")
register(
    "cpp",
    "unreal",
    "Unreal Engine",
    "unreal/SteamLessonLibrary.cpp",
    "Add the two source files to a C++ game module and follow the Blueprint instructions in the setup guide.",
    editor=True,
)
register("rust", "egui", "egui", "egui/main.rs", "Use Cargo with the desktop graphics packages for your OS.")
register("rust", "iced", "Iced", "iced/main.rs", "Use Cargo with a desktop graphics driver.")
register(
    "rust",
    "bevy",
    "Bevy",
    "bevy/main.rs",
    "Use Cargo with the development files for your platform’s window, audio and input systems.",
)
register(
    "rust",
    "tauri",
    "Tauri",
    "tauri/command.rs",
    "Copy `lessons.rs` and `command.rs` into `src-tauri/src`. Declare both modules and register `command::steam_lesson` with `tauri::generate_handler!`. Add the local Rust binding as a path dependency. Import `view.ts` in the frontend.",
    editor=True,
)
register(
    "go",
    "fyne",
    "Fyne",
    "fyne/main.go",
    "Install the graphics development files and C compiler required by Fyne.",
)
register(
    "go",
    "ebitengine",
    "Ebitengine",
    "ebitengine/main.go",
    "Use a desktop graphics driver and the platform’s window development files.",
)
register(
    "lua",
    "love",
    "LÖVE",
    "love/main.lua",
    "Use LÖVE with LuaJIT and native modules enabled. Run from the checkout root.",
)
register(
    "pascal",
    "lazarus",
    "Lazarus LCL",
    "lazarus.lpr",
    "Open the program as an application. Add `pascal` and `pascal/examples/frameworks` to the unit search path and your build folder to the library path.",
    editor=True,
)
register(
    "swift",
    "swiftui",
    "SwiftUI",
    "SwiftUIDemo.swift",
    "Include this file and `Lessons.swift` in a macOS application target with the local Swift package. Use one app entry point per target.",
    editor=True,
)
register(
    "swift",
    "appkit",
    "AppKit",
    "AppKitDemo.swift",
    "Include this file and `Lessons.swift` in a macOS target with the local Swift package.",
    editor=True,
)
register("objective-c", "appkit", "AppKit", "appkit.m", "Use Apple’s developer tools on macOS.")
register(
    "dart",
    "flutter",
    "Flutter Desktop",
    "flutter/main.dart",
    "Copy this entry point and `lessons.dart` to `lib`. Add the local Dart package and its foreign function helper as dependencies. Launch on a desktop target.",
    editor=True,
)
register(
    "dart",
    "flame",
    "Flame",
    "flame/main.dart",
    "Use the Flutter desktop setup with Flame installed. Copy this example as `lib/main.dart` with `lessons.dart` next to it.",
    editor=True,
)
for key in ("vcl", "fmx"):
    register(
        "delphi",
        key,
        key.upper(),
        "@delphi/README.md#choose-an-application-type",
        "Open the per-lesson project or use the Win64 compiler from the RAD Studio terminal.",
    )


def entries(lang):
    for (folder, key), (title, source, setup, editor) in HOSTS.items():
        if lang == folder:
            path = source[1:] if source.startswith("@") else f"{lang}/examples/frameworks/{source}"
            yield key, title, path, setup, editor


def launch(run, language, framework, lesson, src, lib):
    spec = HOSTS.get((language, framework))
    if spec is None:
        choices = ", ".join(item[0] for item in entries(language))
        raise SystemExit(
            f"No {framework} host for {language}. See docs/frameworks.md. Available choices include {choices or 'the standard lessons'}."
        )
    title, source, setup, editor = spec
    if editor:
        raise SystemExit(f"{title} runs inside a host project. {setup}")
    os.environ["OPENSTEAMWORKS_LESSON"] = lesson
    folder = ROOT / language / BASE
    out = ROOT / "build/frameworks" / language / framework
    out.mkdir(parents=True, exist_ok=True)
    path = ROOT / source[1:] if source.startswith("@") else folder / source
    binary = out / ("demo.exe" if sys.platform == "win32" else "demo")
    if language == "python":
        os.environ["PYTHONPATH"] = os.pathsep.join(
            filter(None, [str(ROOT / "python"), os.getenv("PYTHONPATH")])
        )
        run(sys.executable, path)
    elif language in ("javascript", "typescript"):
        if framework == "nwjs":
            run(os.getenv("NW", "nw"), folder / "nwjs")
        else:
            renderer = "vanilla" if framework == "electron" else framework
            os.environ["OPENSTEAMWORKS_RENDERER"] = renderer
            if (
                renderer != "vanilla"
                and not (ROOT / "javascript" / BASE / "renderers/dist" / (renderer + ".html")).is_file()
            ):
                raise SystemExit("Build the renderers first. See docs/frameworks.md.")
            run(os.getenv("ELECTRON", "electron"), folder / "electron/main.mjs")
    elif language in ("csharp", "fsharp", "visualbasic"):
        project = next((folder / framework).glob("Demo.*proj"))
        run("dotnet", "run", "--project", project, "-c", "Release")
    elif language == "delphi":
        project = next((src / framework.upper()).glob("*.dpr"))
        run("dcc64", "-B", f"-E{out}", f"-N0{out}", project.name, cwd=project.parent)
        run(out / (project.stem + ".exe"))
    elif language == "gdscript":
        run("dotnet", "build", ROOT / language / "OpenSteamworksGodot.csproj", "-v:q")
        run(
            os.getenv("GODOT", "godot"), "--path", ROOT / language, "res://examples/frameworks/GodotDemo.tscn"
        )
    elif language in ("java", "kotlin", "groovy", "scala", "clojure"):
        jvm(run, language, framework, path, out)
    elif language in ("c", "cpp", "objective-c"):
        native(run, language, framework, path, lib, binary)
    elif language == "rust":
        os.environ["CARGO_TARGET_DIR"] = str(out / "target")
        run("cargo", "rustc", "--bin", "demo", "--", "-L", f"native={lib}", cwd=path.parent)
        run(out / "target/debug" / binary.name)
    elif language == "go":
        os.environ["CGO_ENABLED"] = "1"
        os.environ["CGO_LDFLAGS"] = (os.getenv("CGO_LDFLAGS", "") + ' "-L' + lib.as_posix() + '"').strip()
        run("go", "run", "-mod=mod", ".", cwd=path.parent)
    elif language == "ruby":
        run("ruby", path)
    elif language == "julia":
        run("julia", f"--project={ROOT / language}", path)
    elif language == "lua":
        run("love", path.parent)
    else:
        raise SystemExit(f"Unknown host {language}/{framework}")


def jvm(run, lang, key, path, out):
    sources = sorted((ROOT / "java/src/main/java/org/opensteamworks").glob("*.java"))
    fx = []
    if key == "javafx":
        if not os.getenv("PATH_TO_FX"):
            raise SystemExit("Point PATH_TO_FX at the JavaFX SDK lib directory.")
        fx = ["--module-path", os.environ["PATH_TO_FX"], "--add-modules", "javafx.controls"]
    run(
        "javac",
        *fx,
        "-d",
        out,
        *sources,
        ROOT / "java" / BASE / "Lessons.java",
        *([path] if lang == "java" else []),
    )
    cp = [str(out)]
    main = path.stem
    args = []
    if lang == "kotlin":
        cp.append(str(out / "app.jar"))
        libs = [str(out)]
        if fx:
            libs.extend(str(j) for j in Path(fx[1]).glob("javafx*.jar"))
        run("kotlinc", "-cp", os.pathsep.join(libs), path, "-include-runtime", "-d", cp[-1])
        main += "Kt"
    elif lang == "groovy":
        run("groovy", "-cp", out, path)
        return
    elif lang == "scala":
        run("scalac", "-cp", out, "-d", out, path)
        run("scala", "-cp", out, main)
        return
    elif lang == "clojure":
        cp.append(subprocess.check_output(["clojure", "-Spath"], text=True, cwd=ROOT).strip())
        main = "clojure.main"
        args = [path]
    run("java", "--enable-native-access=ALL-UNNAMED", *fx, "-cp", os.pathsep.join(cp), main, *args)


def native(run, lang, key, path, lib, binary):
    cpp = lang == "cpp"
    cc = os.getenv("CXX" if cpp else "CC", "c++" if cpp else "cc")
    args = []
    if key == "fltk":
        if not shutil.which("fltk-config"):
            raise SystemExit("Install fltk-config with the FLTK development files.")
        flags = shlex.split(subprocess.check_output(["fltk-config", "--cxxflags", "--ldflags"], text=True))
    elif key == "imgui":
        if not os.getenv("IMGUI_BACKENDS"):
            raise SystemExit(
                "Set IMGUI_BACKENDS to the directory containing imgui_impl_sdl3.cpp and imgui_impl_sdlrenderer3.cpp."
            )
        backends = Path(os.environ["IMGUI_BACKENDS"])
        flags = [
            f"-I{backends}",
            backends / "imgui_impl_sdl3.cpp",
            backends / "imgui_impl_sdlrenderer3.cpp",
            *shlex.split(
                subprocess.check_output(["pkg-config", "--cflags", "--libs", "imgui", "sdl3"], text=True)
            ),
        ]
    elif key == "appkit":
        flags = ["-framework", "AppKit", "-fobjc-arc"]
    else:
        modules = {
            "sdl3": "sdl3",
            "raylib": "raylib",
            "gtk4": "gtk4",
            "qt-widgets": "Qt6Widgets",
            "qt-quick": "Qt6Quick",
            "sfml": "sfml-graphics",
        }
        query = (
            ["wx-config", "--cxxflags", "--libs"]
            if key == "wxwidgets"
            else ["pkg-config", "--cflags", "--libs", modules[key]]
        )
        if not shutil.which(query[0]):
            raise SystemExit("Install " + query[0] + " to build " + key)
        flags = shlex.split(subprocess.check_output(query, text=True))
        if key == "sfml":
            font = os.getenv("OPENSTEAMWORKS_FONT")
            if not font:
                raise SystemExit("Set OPENSTEAMWORKS_FONT to a TrueType font path.")
            args = [font]
    run(
        cc,
        "-std=c++23" if cpp else "-std=c17",
        path,
        *flags,
        f"-L{lib}",
        "-lopensteamworks",
        "-lopensteamweb",
        "-o",
        binary,
    )
    run(binary, *args)
