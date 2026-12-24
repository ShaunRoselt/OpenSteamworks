"""Read the public, documented binding surface of the locally supplied SDK."""

import json
import os
import re
from pathlib import Path
from typing import NamedTuple

ROOT = Path(__file__).resolve().parents[1]
SDK = Path(os.environ.get("STEAMWORKS_SDK", ROOT / "sdk")) / "public" / "steam"
doc = json.loads((SDK / "steam_api.json").read_text())
flat = (SDK / "steam_api_flat.h").read_text()
routes = json.loads((ROOT / "web/routes.json").read_text())
records = {s["struct"]: s for s in doc["structs"] + doc["callback_structs"]}
aliases = {t["typedef"]: t["type"] for t in doc["typedefs"]}
abi = {
    "void": "void",
    "int": "i32",
    "signed char": "i8",
    "char": "i8",
    "unsigned char": "u8",
    "bool": "u8",
    "short": "i16",
    "unsigned short": "u16",
    "unsigned int": "u32",
    "uint32_t": "u32",
    "int32_t": "i32",
    "int64_t": "i64",
    "intptr_t": "iptr",
    "long long": "i64",
    "unsigned long long": "u64",
    "float": "f32",
    "double": "f64",
    "uint64_steamid": "u64",
    "uint64_gameid": "u64",
    "CSteamID": "u64",
    "CGameID": "u64",
    "SteamAPIWarningMessageHook_t": "ptr",
    "HHTMLBrowser": "u32",
}
enums = doc["enums"] + [e for i in doc["interfaces"] for e in i.get("enums", [])]
enum_names = {e["enumname"] for e in enums}


def kind(t):
    if t == "const char *":
        return "str"
    t = t.removeprefix("const ")
    if t in enum_names or t.startswith("ISteamHTMLSurface::"):
        return "i32"
    t = aliases.get(t, t)
    if "*" in t or "&" in t or t in records:
        return "ptr"
    if t not in abi:
        raise ValueError("Unmapped type " + t)
    return abi[t]


class Function(NamedTuple):
    name: str
    result: str
    args: list
    callresult: str = ""


def func(name, result="void", /, **params):
    return Function(name, result, list(params.items()))


# The ABI uses fixed widths. Records returned by value use caller-owned storage.
core = [
    func("Version", "u32"),
    func("AchievementState", "i32", name="str"),
    func("WaitForStatsStored", "u8", timeout="u32"),
    func("WaitForLeaderboard", "u64", handle="u64", timeout="u32"),
    func("UploadBestScore", "u64", board="u64", score="i32"),
    func("WaitForLeaderboardRank", "i32", handle="u64", timeout="u32"),
    func("WaitForPlayerCount", "i32", handle="u64", timeout="u32"),
    func("CloudWriteNewText", "u8", file="str", text="str"),
    func("CloudReadText", "str", file="str"),
    func("FirstSubscribedItem", "u64"),
    func("DlcAppIdAt", "u32", index="i32"),
    func("PumpFor", duration="u32"),
    func("Init", "i32"),
    func("InitServer", "i32", ip="u32", gamePort="u16", queryPort="u16", mode="i32", version="str"),
    func("Shutdown"),
    func("RestartAppIfNecessary", "u8", appID="u32"),
    func("IsSteamRunning", "u8"),
    func("Error", "str"),
    func("ReleaseCurrentThreadMemory"),
    func("ResponsesCreate", "ptr"),
    func("ResponsesFree", sink="ptr"),
    func("ResponsesInterface", "ptr", sink="ptr", kind="i32"),
    func("ResponsesNext", "i32", sink="ptr"),
    func("ResponseRequest", "ptr", sink="ptr"),
    func("ResponseServer", "ptr", sink="ptr"),
    func("ResponseName", "str", sink="ptr"),
    func("ResponseText", "str", sink="ptr"),
    func("ResponseValue", "i32", sink="ptr"),
    func("ResponseSeconds", "f32", sink="ptr"),
    func("ResponseUser", "u64", sink="ptr"),
    func("GetSteamInstallPath", "str"),
    func("SetTryCatchCallbacks", enabled="u8"),
    func("WriteMiniDump", exception="u32", info="ptr", build="u32"),
    func("SetMiniDumpComment", message="str"),
    func("GameServer_BSecure", "u8"),
    func("GameServer_GetSteamID", "u64"),
    func("Pipe", "i32"),
    func("UserHandle", "i32"),
    func("RunFrame"),
    func("Poll", "i32"),
    func("EventData", "ptr"),
    func("EventSize", "u32"),
    func("EventCall", "u64"),
    func("EventFailed", "u8"),
    func("SizeOf", "i32", record="str"),
    func("OffsetOf", "i32", record="str", field="str"),
    func("FieldSize", "i32", record="str", field="str"),
    func("Constant", "u64", symbol="str"),
]
# Prefer the actual linker's C spelling, including IDs and overloaded method names.
prototypes = {
    name: (ret, args)
    for ret, name, args in re.findall(r"^S_API (.*?) (SteamAPI_\w+)\(\s*([^)]*?)\s*\);", flat, re.M)
}
signatures = []
for owner in doc["interfaces"] + doc["structs"]:
    cls = owner.get("classname", owner.get("struct"))
    access = {a["kind"]: a["name_flat"] for a in owner.get("accessors", [])}
    if cls == "ISteamClient":
        access = {"global": "SteamClient"}
    for m in owner.get("methods", []):
        symbol = m["methodname_flat"]
        ret, raw = prototypes[symbol]
        params = []
        for pair in raw.split(","):
            typ, sep, p = pair.strip().rpartition(" ")
            assert sep and p.isidentifier(), pair
            params.append((p, typ))
        assert len(params) == len(m["params"]) + 1 and params[0][0] == "self", symbol
        if access:
            params = params[1:]
        args = [(p, kind(t)) for p, t in params]
        # This option stores the supplied pointer beyond the call.
        if symbol == "SteamAPI_SteamNetworkingConfigValue_t_SetString":
            args[-1] = ("data", "ptr")
        if ret in records:
            args.append(("outValue", "ptr"))
        f = Function(
            symbol.removeprefix("SteamAPI_"),
            "void" if ret in records else kind(ret),
            args,
            m.get("callresult", ""),
        )
        signatures.append((f, cls, access, ret, params))
accessors = [
    func(a["name_flat"].removeprefix("SteamAPI_"), "ptr")
    for i in doc["interfaces"]
    for a in i.get("accessors", [])
]
functions = core + accessors + [s[0] for s in signatures]
assert len(prototypes) == len(signatures) == 987
assert len(accessors) == 34 and len(functions) == len(set(f.name for f in functions))
assert len(signatures) + len(accessors) == len(re.findall("^S_API ", flat, re.M))


def write(path, text):
    p = ROOT / path
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text.rstrip() + "\n")


def route_name(path):
    return path.replace("/", "_")


def code(t):
    return {
        "str": "const char*",
        "ptr": "void*",
        "iptr": "intptr_t",
        "f32": "float",
        "f64": "double",
        "void": "void",
    }.get(t, ("u" if t.startswith("u") else "") + "int" + t[1:] + "_t")


def declaration(f):
    params = ", ".join(code(t) + " a_" + n for n, t in f.args)
    return f"{code(f.result)} osw_{f.name}({params or 'void'})"


web_functions = [
    func("WebCreate", "ptr", partner="u8", key="str"),
    func("WebAdd", "u8", request="ptr", name="str", value="str"),
    func("WebSend", "i32", request="ptr", route="str"),
    func("WebData", "ptr", request="ptr"),
    func("WebSize", "u32", request="ptr"),
    func("WebError", "str", request="ptr"),
    func("WebFree", "void", request="ptr"),
]

# Additional server library, linked only when explicitly requested.
ticket_functions = []
ticket_calls = []
header = (SDK / "steamencryptedappticket.h").read_text(encoding="latin-1")
for result, name, params in re.findall(
    r"^S_API (.+?)\s*(SteamEncryptedAppTicket_\w+)\(([^)]*)\);", header, re.M
):
    args = []
    invoke = []
    for arg in params.split(","):
        t, p = re.fullmatch(r"(.+?)(\w+)", arg.split("[")[0].strip()).groups()
        if "[" in arg:
            t += "*"
        t = t.strip()
        args.append((p, kind(t)))
        invoke.append(f"({t})a_{p}")
    f = Function(name, kind(result), args)
    ticket_functions.append(f)
    prefix = "" if f.result == "void" else "return (" + code(f.result) + ")"
    ticket_calls.append(declaration(f) + " { " + prefix + name + "(" + ", ".join(invoke) + "); }")
assert len(ticket_functions) == 12
