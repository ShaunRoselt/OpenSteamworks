"""Check the SDK header, generated metadata and actual exports without initializing Steam."""

import ctypes
import json
import re
import sys
from pathlib import Path

from model import ROOT, doc, flat, functions, ticket_functions, web_functions

folder = Path(sys.argv[1] if len(sys.argv) > 1 else ROOT / "build").resolve()
prefix, suffix = {"win32": ("", ".dll"), "darwin": ("lib", ".dylib"), "linux": ("lib", ".so")}[sys.platform]
declared = set(re.findall(r"^S_API [^\n]*?\bSteamAPI_(\w+)\(", flat, re.M))
assert len(declared) == 1021
mapped = {f.name for f in functions}
assert not declared - mapped, declared - mapped
api = json.loads((ROOT / "javascript/api.json").read_text())
assert mapped == set(api["functions"])
for name, items in [
    ("opensteamworks", functions),
    ("opensteamweb", web_functions),
    ("opensteamtickets", ticket_functions),
]:
    libfile = folder / (prefix + name + suffix)
    if name == "opensteamtickets" and not libfile.exists():
        print("Optional server-only library absent")
        continue
    lib = ctypes.CDLL(str(libfile))
    for method in items:
        getattr(lib, "osw_" + method.name)
    print(name, len(items), "symbols resolved")
    if name == "opensteamworks":
        lib.osw_Error.restype = ctypes.c_char_p
        for c in doc["consts"]:
            lib.osw_Constant(c["constname"].encode())
            assert not lib.osw_Error(), c
print(len(declared), "Steamworks flat functions accounted for")
