"""Generate the Steam entry point for systems languages."""

import re
from steam_api import SDK, WEB, ROOT, append, write
from steam_static import BANNER, typed, signature

WEB_OPS = "Create Add Send Data Size Error Free".split()


def go():
    raw = (ROOT / "go/native/bindings.go").read_text()
    decls = dict(re.findall(r"^func (\w+)(\(.*?\)[^{]*)\{", raw, re.M))
    lines = [
        BANNER,
        "package steam",
        'import ("unsafe"; "github.com/ShaunRoselt/OpenSteamworks/go/native"; "github.com/ShaunRoselt/OpenSteamworks/go/web")',
    ]
    exports = [BANNER, "package native"]
    for section, groups in [("Session", SDK), ("Web", WEB)]:
        fields = ";".join(f"{g} group{section}{g}" for g in groups if g)
        lines.extend([f"type group{section} struct {{ {fields} }}", f"var {section} group{section}"])
        for g, entries in groups.items():
            owner = "group" + section + g
            if g:
                lines.append(f"type {owner} struct {{}}")
            for n, k in entries.items():
                if section == "Web":
                    sig = "(fields map[string]string, key string, partner bool)"
                    args = ",fields,key,partner"
                    if n == "GetServerInfo":
                        sig = "()"
                        args = ',nil,"",false'
                    lines.append(
                        f"func ({owner}) {n}{sig} ([]byte,error) {{return web.Request(web.{k}{args})}}"
                    )
                else:
                    sig = decls[k]
                    args = ", ".join(re.findall(r"\ba_\w+", sig))
                    ret = "return " if sig.split(")")[1].strip() else ""
                    if k[0].islower():
                        exports.append(f"func Raw_{k}{sig}{{{ret}{k}({args})}}")
                        k = "Raw_" + k
                        n = n[:1].upper() + n[1:]
                    lines.append(f"func ({owner}) {n}{sig}{{{ret}native.{k}({args})}}")
    write("go/native/exports.go", "\n".join(exports[:2] + ['import "unsafe"'] + exports[2:]))
    write("go/steam/steam.go", "\n".join(lines))


def rust():
    types = typed("() i8 u8 i16 u16 i32 u32 i64 u64 isize f32 f64 CStrPtr Ptr")
    text = [
        BANNER,
        "#![allow(non_snake_case, non_upper_case_globals, non_camel_case_types, unused_unsafe)]",
        '#[cfg(feature="native")] use crate::{CStrPtr,Ptr};',
    ]
    fields = ['#[cfg(feature="protocol")] pub Protocol: crate::protocol::Operations']
    values = ['#[cfg(feature="protocol")] Protocol: crate::protocol::Operations']
    for branch, groups, flag in [("Session", SDK, "native"), ("Web", WEB, "web")]:
        attrs = f'#[cfg(feature="{flag}")]'
        main = "Steam" + branch
        fields.append(f"{attrs} pub {branch}: {main}")
        values.append(f"{attrs} {branch}: {main} {{" + ",".join(f"{g}: {main}{g}" for g in groups if g) + "}")
        for group, entries in groups.items():
            cls = main + group
            fields2 = ", ".join(f"pub {g}: {cls}{g}" for g in groups if g) if not group else ""
            text.extend(
                [
                    attrs,
                    "pub struct " + cls + (";" if group else " { " + fields2 + " }"),
                    attrs,
                    "impl " + cls + " {",
                ]
            )
            for n, k in entries.items():
                if branch == "Web":
                    args = ", fields: &[(&str,&str)], key: &str, partner: bool"
                    vals = "fields,key,partner"
                    if n == "GetServerInfo":
                        args, vals = "", '&[],"",false'
                    text.append(
                        f"    pub fn {n}(&self{args}) -> Result<Vec<u8>,String> {{crate::request(crate::{k},{vals})}}"
                    )
                    continue
                if not group and n == "Init":
                    text.append(
                        "    pub fn Init(&self) -> Result<crate::Session,String> { crate::Session::new() }"
                    )
                    continue
                ret, args, vals = signature(k, types)
                clean = group != "Raw"
                unsafe = not clean or "Ptr" in args or ret == "Ptr" or k in ("Shutdown", "InitServer")
                prep = ""
                sig = "&self"
                for i, t in enumerate(args):
                    if clean and t == "CStrPtr":
                        sig += f", p{i}: &str"
                        prep += f'let p{i}=std::ffi::CString::new(p{i}).expect("NUL in Steam string"); '
                        vals[i] += ".as_ptr()"
                    else:
                        sig += f", p{i}: {t}"
                expr = f"crate::{k}(" + ", ".join(vals) + ")"
                if clean and ret == "CStrPtr":
                    ret = "String"
                    expr = (
                        "let ptr="
                        + expr
                        + "; if ptr.is_null() {String::new()} else {std::ffi::CStr::from_ptr(ptr).to_string_lossy().into_owned()}"
                    )
                text.append(
                    "    pub "
                    + ("unsafe " if unsafe else "")
                    + f"fn {n}({sig}) -> {ret} {{ {prep}unsafe {{ {expr} }} }}"
                )
            text.append("}")
        if branch == "Web":
            text.extend(
                [attrs, "pub struct SteamWeb { " + ",".join(f"pub {g}: SteamWeb{g}" for g in groups) + " }"]
            )
    text += [
        "pub struct SteamRoot { " + ", ".join(fields) + " }",
        "pub static Steam: SteamRoot = SteamRoot { " + ", ".join(values) + " };",
    ]
    write("rust/src/steam.rs", "\n".join(text))
    append("rust/src/lib.rs", "mod steam;\npub use steam::Steam;", "// Steam entry point")


def swift():
    lines = [BANNER, "import COpenSteamworks", "public enum Steam {"]
    for branch, groups in [("Session", SDK), ("Web", WEB)]:
        lines.append("  public enum " + branch + " {")
        for g, entries in groups.items():
            if g:
                lines.append("    public enum " + g + " {")
            if not g and branch == "Session":
                lines.append(
                    "      public static func With<T>(_ body: () throws -> T) throws -> T { try withSteam(body) }"
                )
            for n, k in entries.items():
                if branch == "Web":
                    lines.append(
                        f'      public static func {n}(fields: [String:String] = [:], key: String = "", partner: Bool = false) throws -> [UInt8] {{ try request(WEB_{k}, fields: fields, key: key, partner: partner) }}'
                    )
                else:
                    # A computed property preserves Clang's exact function type.
                    decl = typed(
                        "Void Int8 UInt8 Int16 UInt16 Int32 UInt32 Int64 UInt64 Int Float Double UnsafePointer<CChar>? UnsafeMutableRawPointer?"
                    )
                    result, args, params = signature(k, decl)
                    sig = ", ".join(f"_ {p}: {t}" for p, t in zip(params, args))
                    call = "osw_" + k + "(" + ", ".join(params) + ")"
                    if result == "UnsafePointer<CChar>?" and g != "Raw":
                        result = "String"
                        call = call + '.map { String(cString: $0) } ?? ""'
                    lines.append(f"      public static func {n}({sig}) -> {result} {{ {call} }}")
            if g:
                lines.append("    }")
        lines.append("  }")
    lines += ["}"]
    write("swift/Sources/OpenSteamworks/SteamAPI.swift", "\n".join(lines))


def aliases(lang):
    if lang == "zig":
        lines = ["const base = @This();"]
    elif lang == "d":
        lines = [
            BANNER,
            "module opensteamworks.steam;",
            "static import opensteamworks.native;",
            "static import opensteamworks.web;",
            "struct Steam {",
        ]
    elif lang == "odin":
        lines = [BANNER, "package steam", 'import sdk "../native"', 'import web "../web"']
        for b, sections, base in [("Session", SDK, "sdk"), ("Web", WEB, "web")]:
            fields = []
            values = []
            for group, entries in sections.items():
                if not group:
                    continue
                lines.append(b + group + " :: struct {")
                for n, k in entries.items():
                    lines.append(
                        "    " + n + ": type_of(" + base + "." + k + "),"
                        if b == "Session"
                        else "    " + n + ": proc(request: rawptr) -> i32,"
                    )
                lines.append("}")
                fields.append(group + ": " + b + group)
                values.append(
                    group
                    + " = {"
                    + ", ".join(
                        n
                        + " = "
                        + (
                            base + "." + k
                            if b == "Session"
                            else "proc(request: rawptr) -> i32 { return web.WebSend(request, web." + k + ") }"
                        )
                        for n, k in entries.items()
                    )
                    + "}"
                )
            for n, k in (sections.get("", {}) if b == "Session" else {n: "Web" + n for n in WEB_OPS}).items():
                fields.append(n + ": type_of(" + base + "." + k + ")")
                values.append(n + " = " + base + "." + k)
            lines += [
                b + "Root :: struct {",
                *["    " + n + "," for n in fields],
                "}",
                b + " := " + b + "Root{",
                *["    " + n + "," for n in values],
                "}",
            ]
        write("odin/steam/steam.odin", "\n".join(lines))
        return
    elif lang == "nim":
        lines = ["# Generated by tools/steam_systems.py", "import oswNative, oswWeb", "let Steam* = ("]
    for branch, groups in [("Session", SDK), ("Web", WEB)]:
        root = branch == "Session"
        base = {
            "zig": "base",
            "odin": "sdk" if root else "web",
            "d": "opensteamworks." + ("native" if root else "web"),
            "nim": "oswNative" if root else "oswWeb",
        }[lang]

        def start(n):
            return {
                "zig": f"pub const {n} = struct {{",
                "d": f"struct {n} {{",
                "odin": n + " :: struct {",
                "nim": n + ": (",
            }[lang]

        def alias(n, k):
            return {
                "zig": f"pub const {n} = {base}.{k};",
                "d": f"alias {n} = {base}.{k};",
                "odin": f"{n} :: {base}.{k}",
                "nim": f"{n}: {base}.{k},",
            }[lang]

        end = {"zig": "};", "odin": "}", "nim": "),", "d": "}"}[lang]
        lines.append(start(branch))
        if not root:
            lines.extend("  " + alias(n, "Web" + n) for n in WEB_OPS)
        for g, entries in groups.items():
            if g:
                lines.append("  " + start(g))
            for n, k in entries.items():
                entry = (
                    alias(n, k)
                    if root
                    else {
                        "zig": f"pub fn {n}(request: ?*anyopaque) i32 {{ return base.WebSend(request, base.{k}); }}",
                        "d": f"static int {n}()(void* request) {{ return {base}.WebSend(request, {base}.{k}); }}",
                        "nim": f"{n}: (proc(request: pointer): int32 = oswWeb.WebSend(request, oswWeb.{k})),",
                    }[lang]
                )
                lines.append("    " + entry)
            if g:
                lines.append("  " + end)
        lines.append(end)
    if lang == "nim":
        lines.append(")")
    if lang == "d":
        lines.append("}")
    if lang == "nim":
        depth = 0
        for i, line in enumerate(lines):
            if line.strip().startswith(")"):
                depth -= 1
            lines[i] = "  " * depth + line.strip()
            if line.endswith("("):
                depth += 1
    body = "\n".join(lines)
    if lang == "zig":
        append("zig/opensteamworks.zig", body, "// Steam entry point")
    else:
        write(
            {
                "nim": "nim/steam_api.nim",
                "d": "d/source/opensteamworks/steam.d",
                "odin": "odin/steam/steam.odin",
            }[lang],
            body,
        )


if __name__ == "__main__":
    go()
    rust()
    swift()
    for lang in ["nim", "zig", "d", "odin"]:
        aliases(lang)
