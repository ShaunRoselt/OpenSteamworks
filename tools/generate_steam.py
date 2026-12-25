"""Regenerate the shared Steam entry point from the checked-in API descriptions."""

import re
from steam_api import ROOT, ROUTES, dynamic, sdk_name, web_name, write
import steam_static
import steam_systems
import steam_dynamic
import steam_extra


def reference():
    # Keep raw signatures, ownership and callback information in the same index.
    path = "docs/sdk.md"
    text = (ROOT / path).read_text(encoding="utf8")
    text = text.replace(
        "Names below work in every binding. C symbols also have the prefix `osw_`.",
        "Use the [Steam entry point](steam.md) in new code. Each line also shows the raw native signature. C exports use `osw_`.",
    )
    text = re.sub(
        r"^- (?:`Steam\.Session\.\S+` — )?(`[^`(]+\s+(\w+)\(.*)$",
        lambda m: f"- `Steam.Session.{sdk_name(m[2])}` — {m[1]}",
        text,
        flags=re.M,
    )
    write(path, text)
    path = "docs/web.md"
    text = (ROOT / path).read_text(encoding="utf8")
    text = text.replace(
        "Use the versioned identifier as a constant. All clients also accept an explicit verb and route.",
        "Use the [Steam entry point](steam.md). The versioned identifiers are also available for low-level requests.",
    )
    text = text.replace("| Identifier | Verb |", "| Steam call and identifier | Verb |")
    for key in ROUTES:
        text = text.replace(f"| `{key}` |", f"| `Steam.Web.{web_name(key)}` · `{key}` |")
    write(path, text)


def generate():
    dynamic()
    for java in (False, True):
        steam_static.managed(java)
    for folder in ("delphi", "pascal"):
        steam_static.pascal(folder)
    steam_static.c_header()
    steam_systems.go()
    steam_systems.rust()
    steam_systems.swift()
    for lang in ("nim", "zig", "d", "odin"):
        steam_systems.aliases(lang)
    steam_dynamic.dynamic()
    steam_dynamic.dart()
    steam_dynamic.gdscript()
    steam_dynamic.crystal()
    steam_extra.extra()
    reference()


if __name__ == "__main__":
    generate()
