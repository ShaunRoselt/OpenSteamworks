"""Check mapped functions against actual runtime exports without initializing Steam."""

import argparse
import ctypes
import json
import os
import re
import sys
from pathlib import Path

root = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("folder", nargs="?", type=Path, default=root / "build")
parser.add_argument("--web-only", action="store_true", help="Require just the Web library, no SDK")
parser.add_argument("--native-only", action="store_true", help="Skip Web checks")
parser.add_argument("--tickets", action="store_true", help="Require the server ticket library")
options = parser.parse_args()
if options.native_only and options.web_only:
    parser.error("Choose either --web-only or --native-only")
folder = options.folder.resolve()
prefix, suffix = {"win32": ("", ".dll"), "darwin": ("lib", ".dylib"), "linux": ("lib", ".so")}[sys.platform]
if sys.platform == "win32":
    directory = os.add_dll_directory(str(folder))


def check(name, symbols):
    path = folder / (prefix + name + suffix)
    lib = ctypes.CDLL(str(path))
    for method in symbols:
        getattr(lib, "osw_" + method)
    print(name, len(symbols), "symbols resolved")
    return lib


if not options.web_only:
    from model import doc, flat, functions

    declared = set(re.findall(r"^S_API [^\n]*?\bSteamAPI_(\w+)\(", flat, re.M))
    mapped = {f.name for f in functions}
    api = json.loads((root / "javascript/api.json").read_text())
    if len(declared) != 1021 or declared - mapped or mapped != set(api["functions"]):
        raise RuntimeError("The SDK and the generated API differ")
    lib = check("opensteamworks", mapped)
    lib.osw_Error.restype = ctypes.c_char_p
    for c in doc["consts"]:
        lib.osw_Constant(c["constname"].encode())
        if lib.osw_Error():
            raise RuntimeError("Unknown constant " + c["constname"])
    print(len(declared), "Steamworks flat functions accounted for")
for name, header, required in [
    ("opensteamweb", "web", not options.native_only),
    (
        "opensteamtickets",
        "tickets",
        options.tickets
        or (not options.web_only and (folder / (prefix + "opensteamtickets" + suffix)).exists()),
    ),
]:
    if required:
        names = re.findall(r"\bosw_(\w+)\(", (root / "cpp" / (header + ".h")).read_text())
        check(name, names)
