"""Run one small tutorial from a checkout. Steam lessons are read-only unless you explicitly request a change."""

import argparse
import os
import shutil
import subprocess
import sys
from pathlib import Path

import additional_runner
import frameworks
from lessons import DIRECTORIES as LESSONS
from lessons import GAMES, WRITABLE
from more_examples import FOLDERS

ROOT = Path(__file__).resolve().parents[1]
LANGUAGES = sorted(p.name for p in ROOT.iterdir() if (p / "examples/01-version").is_dir())
WINDOWS = sys.platform == "win32"
MAC = sys.platform == "darwin"
JAVA = ["java", "--enable-native-access=ALL-UNNAMED"]


def run(*args, cwd=ROOT):
    exe = shutil.which(str(args[0]))
    if not exe:
        raise SystemExit(f"Cannot find {args[0]}. Install that tool and reopen your terminal.")
    subprocess.run([exe, *map(str, args[1:])], cwd=cwd, check=True)


def prepend(name, value):
    os.environ[name] = os.pathsep.join(filter(None, (str(value), os.environ.get(name))))


def example(language, lesson, lib, framework=None):
    folder = ROOT / language
    src = folder / "examples" / LESSONS[lesson]
    out = ROOT / "build" / "examples" / language / lesson
    out.mkdir(parents=True, exist_ok=True)
    exe = out / ("run.exe" if WINDOWS else "run")
    libs = ["opensteamworks", "opensteamweb"]
    flags = [f"-L{lib}", *("-l" + name for name in libs)]
    prepend("PATH" if WINDOWS else "DYLD_LIBRARY_PATH" if MAC else "LD_LIBRARY_PATH", lib)
    os.environ["OPENSTEAMWORKS_LIB_DIR"] = str(lib)
    binary = "opensteamworks.dll" if WINDOWS else "libopensteamworks.dylib" if MAC else "libopensteamworks.so"
    os.environ["OPENSTEAMWORKS_LIBRARY"] = str(lib / binary)
    no_build = (
        not framework
        and lesson == "time"
        and language in {"javascript", "typescript", "python", "haxe", "julia"}
    )
    if not no_build and not (lib / binary).exists():
        raise SystemExit(f"Missing {lib / binary}. Follow the build step in {language}/README.md.")
    if framework:
        return frameworks.launch(run, language, framework, lesson, src, lib)
    if language in FOLDERS:
        additional_runner.example(run, language, folder, src, lib, flags, out, exe)
    elif language == "python":
        prepend("PYTHONPATH", folder)
        run(sys.executable, src / "main.py")
    elif language in {"javascript", "typescript"}:
        run("node", src / ("main.ts" if language == "typescript" else "main.mjs"))
    elif language in {"c", "cpp", "objective-c"}:
        if WINDOWS and language != "objective-c" and shutil.which("cl"):
            compiler = "/std:c17" if language == "c" else "/std:c++latest"
            run(
                "cl",
                "/nologo",
                "/utf-8",
                "/EHsc",
                compiler,
                f"/I{folder}",
                src / ("main." + language),
                f"/Fe:{exe}",
                "/link",
                f"/LIBPATH:{lib}",
                *(name + ".lib" for name in libs),
                cwd=out,
            )
        elif language == "objective-c":
            run("clang", src / "main.m", folder / "OpenSteamworks.m", *flags, "-lobjc", "-o", exe)
        else:
            cpp = language == "cpp"
            run(
                os.getenv("CXX" if cpp else "CC", "c++" if cpp else "cc"),
                "-std=c++23" if cpp else "-std=c17",
                "-I",
                folder,
                src / ("main." + language),
                *flags,
                "-o",
                exe,
            )
        run(exe)
    elif language == "pascal":
        run("fpc", f"-Fu{folder}", f"-Fl{lib}", f"-FE{out}", f"-FU{out}", f"-o{exe}", src / "main.lpr")
        run(exe)
    elif language == "delphi":
        project = next((src / "Console").glob("*.dpr"))
        run("dcc64", "-B", f"-E{out}", f"-N0{out}", project.name, cwd=project.parent)
        run(out / (project.stem + ".exe"))
    elif language == "rust":
        run("cargo", "run", "--quiet", "--example", LESSONS[lesson], cwd=folder)
    elif language == "go":
        os.environ["CGO_ENABLED"] = "1"
        os.environ["CGO_LDFLAGS"] = os.environ.get("CGO_LDFLAGS", '"-L' + lib.as_posix() + '"')
        run("go", "run", "./examples/" + LESSONS[lesson], cwd=folder)
    elif language == "swift":
        name = {
            "version": "Version",
            "time": "Time",
            "player": "Player",
            **{item.command: item.name for item in GAMES},
        }[lesson]
        run("swift", "run", "-Xlinker", f"-L{lib}", name + "Example")
    elif language == "nim":
        run("nim", "c", "--hints:off", f"--path:{folder}", f"--out:{exe}", src / "main.nim")
        run(exe)
    elif language == "zig":
        run(
            "zig",
            "build-exe",
            "-lc",
            *flags,
            "--dep",
            "opensteamworks",
            f"-Mroot={src / 'main.zig'}",
            f"-Mopensteamworks={folder / 'opensteamworks.zig'}",
            f"-femit-bin={exe}",
        )
        run(exe)
    elif language == "odin":
        link = f'/LIBPATH:"{lib}"' if WINDOWS else f'-L"{lib}"'
        run("odin", "build", src, f"-out:{exe}", f"-extra-linker-flags:{link}")
        run(exe)
    elif language == "d":
        linker = (
            [f"-L/LIBPATH:{lib}", *(name + ".lib" for name in libs)] if WINDOWS else ["-L" + s for s in flags]
        )
        run("ldc2", f"-I{folder / 'source'}", src / "main.d", *linker, f"-of={exe}", cwd=out)
        run(exe)
    elif language == "dart":
        run("dart", "run", src / "main.dart", cwd=folder)
    elif language == "crystal":
        run("crystal", "run", src / "main.cr", f'--link-flags=-L"{lib}"')
    elif language == "julia":
        run("julia", f"--project={folder}", src / "main.jl")
    elif language == "ruby":
        run("ruby", src / "main.rb")
    elif language == "php":
        run("php", "-d", "ffi.enable=true", src / "main.php")
    elif language == "lua":
        run("luajit", src / "main.lua", cwd=folder)
    elif language == "haxe":
        run("haxe", "-D", "osw_example", "-cp", folder, "-cp", src, "-main", "Main", "-js", out / "main.cjs")
        run("node", out / "main.cjs")
    elif language == "gdscript":
        run("dotnet", "build", folder / "OpenSteamworksGodot.csproj", "-v:q")
        run(
            os.getenv("GODOT", "godot"),
            "--headless",
            "--path",
            folder,
            "--script",
            f"examples/{src.name}/main.gd",
        )
    elif language == "csharp":
        run("dotnet", "run", "--file", src / "Main.cs")
    elif language == "visualbasic":
        run("dotnet", "run", "--project", src / "Example.vbproj")
    elif language == "fsharp":
        run("dotnet", "build", folder / "OpenSteamworks.FSharp.fsproj", "-c", "Release", "-v:q")
        run("dotnet", "fsi", src / "main.fsx")
    elif language in {"java", "kotlin", "groovy", "scala", "clojure"}:
        run("javac", "-d", out, *sorted((ROOT / "java/src/main/java/org/opensteamworks").glob("*.java")))
        if language == "java":
            run(*JAVA, "-cp", out, src / "Main.java")
        elif language == "kotlin":
            run(
                "kotlinc",
                "-cp",
                out,
                folder / "OpenSteamworks.kt",
                src / "Main.kt",
                "-include-runtime",
                "-d",
                out / "app.jar",
            )
            run(*JAVA, "-cp", os.pathsep.join(map(str, [out, out / "app.jar"])), "MainKt")
        elif language == "groovy":
            run("groovyc", "-cp", out, "-d", out, folder / "OpenSteamworks.groovy")
            run("groovy", "-cp", out, src / "main.groovy")
        elif language == "scala":
            run("scalac", "-cp", out, "-d", out, folder / "OpenSteamworks.scala", src / "Main.scala")
            run("scala", "-cp", out, "Main")
        else:
            cp = subprocess.check_output(["clojure", "-Spath"], text=True, cwd=ROOT).strip()
            run(
                *JAVA,
                "-cp",
                os.pathsep.join([str(out), str(folder / "src"), cp]),
                "clojure.main",
                src / "main.clj",
            )
    else:
        raise SystemExit("No command defined for " + language)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("language", choices=LANGUAGES)
    parser.add_argument("lesson", choices=LESSONS)
    parser.add_argument(
        "--framework", help="Open a framework example. See docs/frameworks.md for the available hosts."
    )
    parser.add_argument("--lib-dir", type=Path, help="Override the directory containing the built libraries")
    parser.add_argument(
        "--app-id",
        type=int,
        help="App ID for a Steam session. Reads default to Steam’s supplied ID or Spacewar (480).",
    )
    parser.add_argument(
        "--apply",
        action="store_true",
        help="Allow changes for achievements, leaderboards, cloud or presence. Requires --app-id.",
    )
    args = parser.parse_args()
    os.environ.pop("OPENSTEAMWORKS_EXAMPLE_APPLY", None)
    if args.apply and args.framework:
        parser.error("Framework examples are read-only. Omit --apply.")
    if args.apply:
        if args.lesson not in WRITABLE or args.app_id is None:
            parser.error("--apply requires --app-id and a writable lesson")
        os.environ["OPENSTEAMWORKS_EXAMPLE_APPLY"] = "1"
    if args.app_id is not None:
        if args.lesson in ("time", "version") or not 0 < args.app_id < 2**32:
            parser.error("Use --app-id with a Steam session and a valid positive App ID")
        if os.getenv("SteamAppId", str(args.app_id)) != str(args.app_id):
            parser.error("Steam has already configured another App ID")
        os.environ["SteamAppId"] = str(args.app_id)
    elif args.lesson not in ("time", "version"):
        os.environ.setdefault("SteamAppId", "480")
    output = ROOT / "build"
    default = output / "Release" if (output / "Release").is_dir() else output
    lib = args.lib_dir or Path(os.environ.get("OPENSTEAMWORKS_LIB_DIR", default))
    example(args.language, args.lesson, lib.resolve(), args.framework)


if __name__ == "__main__":
    try:
        main()
    except subprocess.CalledProcessError as error:
        sys.exit(error.returncode)
