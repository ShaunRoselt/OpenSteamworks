"""Build the additional desktop examples from their language folders."""

import os
import shlex
import shutil
import subprocess
import sys
from pathlib import Path


def build_module(run, language, folder, out, lib, *, tickets=False):
    """Compile a loadable extension. Server tickets are built separately."""
    mac = sys.platform == "darwin"
    windows = sys.platform == "win32"
    libs = ["opensteamtickets"] if tickets else ["opensteamworks", "opensteamweb"]
    flags = [f"-L{lib}", *("-l" + name for name in libs)]
    shared = (
        ["-shared"]
        if windows
        else ["-bundle", "-undefined", "dynamic_lookup"]
        if mac
        else ["-shared", "-fPIC"]
    )
    if language == "perl":
        suffix = subprocess.check_output(["perl", "-MConfig", "-e", "print $Config{dlext}"], text=True)
        name = "OpenSteamworksTickets" if tickets else "OpenSteamworks"
        target = out / "auto" / name / f"{name}.{suffix}"
        options = shlex.split(
            subprocess.check_output(["perl", "-MExtUtils::Embed", "-e", "ccopts"], text=True)
        )
        if windows:
            flags += shlex.split(
                subprocess.check_output(["perl", "-MExtUtils::Embed", "-e", "ldopts"], text=True)
            )
    else:
        suffix = "dll" if windows else "so"
        name = "opensteamworks_tickets" if tickets else "opensteamworks"
        target = out / f"{name}.{suffix}"
        options = shlex.split(os.environ.get("LUA_CFLAGS", ""))
        if not options:
            for directory in [
                "/usr/include/lua5.5",
                "/usr/local/include/lua5.5",
                "/opt/homebrew/include/lua5.5",
            ]:
                if (Path(directory) / "lua.h").is_file():
                    options = ["-I" + directory]
                    break
        flags += shlex.split(os.environ.get("LUA_LIBS", "-llua55" if windows else ""))
    target.parent.mkdir(parents=True, exist_ok=True)
    run(os.getenv("CC", "cc"), *shared, *options, folder / (name + ".c"), *flags, "-o", target, cwd=out)
    if language == "perl":
        shutil.copy2(folder / (name + ".pm"), out)
        if not tickets:
            shutil.copy2(folder / "Steam.pm", out)
    elif not tickets:
        shutil.copy2(folder / "steam.lua", out)
        shutil.copy2(folder / "SteamAPI.lua", out)
    return suffix


def example(run, language, folder, src, lib, flags, out, exe):
    if language == "common-lisp":
        run("sbcl", "--script", src / "main.lisp")
    elif language == "ada":
        run(
            "gnatmake",
            "-q",
            "-gnat2022",
            f"-I{folder}",
            src / "main.adb",
            "-o",
            exe,
            "-largs",
            *flags,
            cwd=out,
        )
    elif language == "fortran":
        run(
            os.getenv("FC", "gfortran"),
            "-std=f2023",
            folder / "opensteamworks.f90",
            folder / "steam.f90",
            src / "main.f90",
            *flags,
            "-o",
            exe,
            cwd=out,
        )
    elif language == "haskell":
        run(
            "ghc",
            "-v0",
            "--make",
            f"-i{folder}",
            src / "Main.hs",
            "-outputdir",
            out,
            *flags,
            "-o",
            exe,
            cwd=out,
        )
    elif language == "ocaml":
        for source, output in [
            ("steamRaw.ml", "steamRaw.cmx"),
            ("steamRaw_stubs.c", "steamRaw_stubs.o"),
            ("steam.ml", "steam.cmx"),
        ]:
            run("ocamlopt", "-c", "-o", output, folder / source, cwd=out)
        run("ocamlopt", "-c", "-o", "main.cmx", src / "main.ml", cwd=out)
        # ocamlopt forwards -ccopt as a fragment in its linker command.
        search = subprocess.list2cmdline(flags[:1]) if sys.platform == "win32" else shlex.quote(flags[0])
        link = ["-ccopt", search, *[item for flag in flags[1:] for item in ("-cclib", flag)]]
        run(
            "ocamlopt", "-o", exe, "steamRaw.cmx", "steam.cmx", "steamRaw_stubs.o", "main.cmx", *link, cwd=out
        )
    else:
        suffix = build_module(run, language, folder, out, lib)
        if language == "perl":
            run("perl", "-I", out, src / "main.pl")
        else:
            os.environ["LUA_PATH_5_5"] = str(out / "?.lua") + ";;"
            os.environ["LUA_CPATH_5_5"] = str(out / ("?." + suffix)) + ";;"
            run(os.getenv("LUA", "lua5.5"), src / "main.lua")
    if language in {"ada", "fortran", "haskell", "ocaml"}:
        run(exe)
