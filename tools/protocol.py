"""Run one optional client example. No Steamworks SDK or Web API library is needed."""

import argparse
import os
import shlex
import shutil
import subprocess
import sys
from pathlib import Path

from example import LANGUAGES, MAC, ROOT, WINDOWS, prepend, run

LESSON = "14-client-protocol"
JVM = {"java", "kotlin", "groovy", "clojure", "scala"}
NET = {"csharp", "visualbasic", "fsharp"}
NATIVE = {
    "ada",
    "c",
    "cpp",
    "crystal",
    "d",
    "delphi",
    "fortran",
    "lua",
    "lua55",
    "nim",
    "objective-c",
    "odin",
    "pascal",
    "zig",
    "common-lisp",
    "julia",
    "swift",
}


def launch(lang, lib, live):
    folder = ROOT / lang
    src = folder / "examples" / LESSON
    binding = folder / {
        "clojure": "src",
        "d": "source/opensteamworks",
        "swift": "Sources/OpenSteamworksProtocol",
    }.get(lang, ".")
    out = ROOT / "build/protocol-examples" / lang
    out.mkdir(exist_ok=True, parents=True)
    exe = out / ("demo.exe" if WINDOWS else "demo")
    node = shutil.which(os.getenv("OPENSTEAMWORKS_NODE", "node"))
    if not node:
        raise SystemExit("Install Node.js 24.2 or newer.")
    os.environ.update(
        OPENSTEAMWORKS_NODE=node,
        OPENSTEAMWORKS_PROTOCOL_WORKER=str(ROOT / "protocol/worker.mjs"),
        OPENSTEAMWORKS_PROTOCOL_LIVE="1" if live else "0",
    )
    if not (ROOT / "protocol/node_modules/steam-user").exists():
        raise SystemExit("Run npm ci --prefix protocol first.")
    if lang in NATIVE:
        if (lib / "Release").is_dir():
            lib = lib / "Release"
        binary = (
            "opensteamprotocol.dll"
            if WINDOWS
            else "libopensteamprotocol.dylib"
            if MAC
            else "libopensteamprotocol.so"
        )
        if not (lib / binary).is_file():
            raise SystemExit(
                f"Missing {lib / binary}. Build OSW_PROTOCOL as shown in docs/client-protocol.md."
            )
        prepend("PATH" if WINDOWS else "DYLD_LIBRARY_PATH" if MAC else "LD_LIBRARY_PATH", lib)
    flags = [f"-L{lib}", "-lopensteamprotocol"]
    if lang == "python":
        prepend("PYTHONPATH", folder)
        run(sys.executable, src / "main.py")
    elif lang in ("javascript", "typescript"):
        run(node, src / ("main.ts" if lang == "typescript" else "main.mjs"))
    elif lang == "ruby":
        run("ruby", src / "main.rb")
    elif lang == "perl":
        run("perl", src / "main.pl")
    elif lang == "php":
        run("php", src / "main.php")
    elif lang in NET:
        run("dotnet", "run", "--project", next(src.glob("Demo.*proj")), "-c", "Release")
    elif lang == "gdscript":
        run(
            os.getenv("GODOT", "godot"),
            "--headless",
            "--path",
            folder,
            "--script",
            f"res://examples/{LESSON}/main.gd",
        )
    elif lang == "haxe":
        run(
            "haxe",
            "-D",
            "osw_protocol_example",
            "-cp",
            binding,
            "-cp",
            src,
            "-main",
            "Main",
            "-js",
            out / "main.cjs",
        )
        run(node, out / "main.cjs")
    elif lang in JVM:
        run("javac", "-d", out, *(ROOT / "java/src/main/java/org/opensteamworks").glob("*.java"))
        if lang == "java":
            run("java", "-cp", out, src / "Main.java")
        elif lang == "kotlin":
            run(
                "kotlinc",
                "-cp",
                out,
                binding / "Protocol.kt",
                src / "Main.kt",
                "-include-runtime",
                "-d",
                out / "app.jar",
            )
            run("java", "-cp", os.pathsep.join(map(str, [out, out / "app.jar"])), "MainKt")
        elif lang == "scala":
            run("scalac", "-cp", out, "-d", out, binding / "Protocol.scala", src / "Main.scala")
            run("scala", "-cp", out, "Main")
        elif lang == "groovy":
            run("groovyc", "-cp", out, "-d", out, binding / "Protocol.groovy")
            run("groovy", "-cp", out, src / "main.groovy")
        else:
            cp = subprocess.check_output(["clojure", "-Spath"], text=True, cwd=ROOT).strip()
            run(
                "java", "-cp", os.pathsep.join([str(out), str(binding), cp]), "clojure.main", src / "main.clj"
            )
    elif lang in {"c", "cpp", "objective-c"}:
        file = src / ("main.m" if lang == "objective-c" else "main." + lang)
        if WINDOWS and lang != "objective-c" and shutil.which("cl"):
            run(
                "cl",
                "/nologo",
                "/std:c17" if lang == "c" else "/std:c++latest",
                "/EHsc",
                file,
                f"/Fe:{exe}",
                "/link",
                f"/LIBPATH:{lib}",
                "opensteamprotocol.lib",
                cwd=out,
            )
        else:
            compiler = (
                "clang"
                if lang == "objective-c"
                else os.getenv("CXX", "c++")
                if lang == "cpp"
                else os.getenv("CC", "cc")
            )
            run(compiler, "-std=c++23" if lang == "cpp" else "-std=c17", file, *flags, "-o", exe)
        run(exe)
    elif lang == "swift":
        run(
            "swiftc",
            "-I",
            folder / "Sources/CSteamProtocol",
            binding / "SteamProtocol.swift",
            src / "main.swift",
            *flags,
            "-o",
            exe,
        )
        run(exe)
    elif lang == "go":
        run("go", "run", "./examples/" + LESSON, cwd=folder)
    elif lang == "rust":
        run(
            "cargo",
            "run",
            "--quiet",
            "--no-default-features",
            "--features",
            "protocol",
            "--example",
            LESSON,
            cwd=folder,
        )
    elif lang == "dart":
        run("dart", src / "main.dart")
    elif lang == "pascal":
        run("fpc", f"-Fu{binding}", f"-Fl{lib}", f"-FE{out}", f"-FU{out}", f"-o{exe}", src / "main.lpr")
        run(exe)
    elif lang == "delphi":
        run("dcc64", "-B", f"-U{binding}", f"-E{out}", f"-N0{out}", src / "Console" / "Demo.dpr")
        run(out / "Demo.exe")
    elif lang == "nim":
        run("nim", "c", "--hints:off", f"--path:{binding}", f"--out:{exe}", src / "main.nim")
        run(exe)
    elif lang == "zig":
        run(
            "zig",
            "build-exe",
            "-lc",
            *flags,
            "--dep",
            "protocol",
            f"-Mroot={src / 'main.zig'}",
            f"-Mprotocol={binding / 'protocol.zig'}",
            f"-femit-bin={exe}",
        )
        run(exe)
    elif lang == "odin":
        link = f'/LIBPATH:"{lib}"' if WINDOWS else f'-L"{lib}"'
        run("odin", "build", src, f"-out:{exe}", f"-extra-linker-flags:{link}")
        run(exe)
    elif lang == "d":
        options = [f"-L/LIBPATH:{lib}", "opensteamprotocol.lib"] if WINDOWS else ["-L" + s for s in flags]
        run("ldc2", binding / "protocol.d", src / "main.d", *options, f"-of={exe}", cwd=out)
        run(exe)
    elif lang == "crystal":
        run("crystal", "run", src / "main.cr", f'--link-flags=-L"{lib}"')
    elif lang == "julia":
        run("julia", src / "main.jl")
    elif lang == "lua":
        run("luajit", src / "main.lua", cwd=folder)
    elif lang == "lua55":
        options = shlex.split(os.getenv("LUA_CFLAGS", ""))
        if not options:
            for path in ("/usr/include/lua5.5", "/usr/local/include/lua5.5", "/opt/homebrew/include/lua5.5"):
                if (Path(path) / "lua.h").is_file():
                    options = ["-I" + path]
                    break
        flags += shlex.split(os.getenv("LUA_LIBS", "-llua55" if WINDOWS else ""))
        suffix = ".dll" if WINDOWS else ".so"
        mod = out / ("steamprotocol" + suffix)
        run(
            os.getenv("CC", "cc"),
            *(["-bundle", "-undefined", "dynamic_lookup"] if MAC else ["-shared", "-fPIC"]),
            binding / "opensteamworks_protocol.c",
            *options,
            *flags,
            "-o",
            mod,
        )
        os.environ["LUA_CPATH"] = str(out / ("?" + suffix)) + ";;"
        run(os.getenv("LUA", "lua5.5"), src / "main.lua")
    elif lang == "ada":
        run(
            "gnatmake",
            "-q",
            "-gnat2022",
            f"-I{binding}",
            src / "main.adb",
            "-o",
            exe,
            "-largs",
            *flags,
            cwd=out,
        )
        run(exe)
    elif lang == "fortran":
        run(
            os.getenv("FC", "gfortran"),
            "-std=f2023",
            binding / "protocol.f90",
            src / "main.f90",
            *flags,
            "-o",
            exe,
            cwd=out,
        )
        run(exe)
    elif lang == "haskell":
        run("ghc", "-v0", "--make", f"-i{binding}", src / "Main.hs", "-outputdir", out, "-o", exe, cwd=out)
        run(exe)
    elif lang == "common-lisp":
        run("sbcl", "--script", src / "main.lisp")
    elif lang == "ocaml":
        run("ocamlopt", "-I", "+unix", "-c", "-o", "protocol.cmx", binding / "protocol.ml", cwd=out)
        run("ocamlopt", "-I", "+unix", "-c", "-o", "main.cmx", src / "main.ml", cwd=out)
        run("ocamlopt", "-I", "+unix", "unix.cmxa", "protocol.cmx", "main.cmx", "-o", exe, cwd=out)
        run(exe)
    else:
        raise SystemExit("Unknown binding")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("language", choices=LANGUAGES)
    parser.add_argument("--lib-dir", type=Path, default=ROOT / "build/protocol")
    parser.add_argument("--live", action="store_true", help="Connect anonymously and look up Spacewar.")
    args = parser.parse_args()
    launch(args.language, args.lib_dir.resolve(), args.live)
