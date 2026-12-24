"""Small, equivalent game lessons. Reuse each language's tested player session."""

import json
import re
from textwrap import indent

import more_examples
from lessons import GAMES
from tutorials import LANGUAGES, ROOT

FUNCTIONS = json.loads((ROOT / "javascript/api.json").read_text(encoding="utf8"))["functions"]


# Each recipe uses only assignments, labeled output and conditional blocks.
def call(method, *args):
    return method, args


def let(name, method, *args):
    return "let", name, call(method, *args)


def show(label, value, *args):
    if value in FUNCTIONS:
        value = call(value, *args)
    return "show", label, value


def when(test, *lines):
    return "when", test, lines


ACH = '"ACH_WIN_ONE_GAME"'
FILE = '"opensteamworks-lesson.txt"'
RECIPES = {
    "achievements": [
        show("Achievements", "ISteamUserStats_GetNumAchievements"),
        let("state", "AchievementState", ACH),
        show("State of ACH_WIN_ONE_GAME", "state"),
        when(
            "apply",
            when(
                "state == 0",
                let("unlocked", "ISteamUserStats_SetAchievement", ACH),
                show("Unlock accepted", "unlocked"),
                when(
                    "unlocked != 0",
                    let("submitted", "ISteamUserStats_StoreStats"),
                    show("Store requested", "submitted"),
                    when("submitted != 0", show("Store confirmed", "WaitForStatsStored", 10000)),
                ),
            ),
        ),
    ],
    "leaderboards": [
        let("lookup", "ISteamUserStats_FindLeaderboard", '"Quickest Win"'),
        let("board", "WaitForLeaderboard", "lookup", 10000),
        when("board == 0", show("Lookup failed", "Error")),
        when(
            "board != 0",
            show("Entries", "ISteamUserStats_GetLeaderboardEntryCount", "board"),
            when(
                "apply",
                let("upload", "UploadBestScore", "board", 1200),
                show("Global rank", "WaitForLeaderboardRank", "upload", 10000),
            ),
        ),
    ],
    "cloud": [
        show("Enabled for account", "ISteamRemoteStorage_IsCloudEnabledForAccount"),
        show("Enabled for game", "ISteamRemoteStorage_IsCloudEnabledForApp"),
        show("Files", "ISteamRemoteStorage_GetFileCount"),
        when("apply", show("New save created", "CloudWriteNewText", FILE, '"level=3"')),
        let("exists", "ISteamRemoteStorage_FileExists", FILE),
        show("Example save exists", "exists"),
        when("exists != 0", show("Save", "CloudReadText", FILE)),
    ],
    "presence": [
        let("player", "ISteamUser_GetSteamID"),
        let("keys", "ISteamFriends_GetFriendRichPresenceKeyCount", "player"),
        show("Active keys", "keys"),
        show("Status", "ISteamFriends_GetFriendRichPresence", "player", '"status"'),
        when(
            "apply",
            when(
                "keys == 0",
                let("published", "ISteamFriends_SetRichPresence", '"status"', '"Exploring level 1"'),
                show("Published", "published"),
                when(
                    "published != 0",
                    ("do", call("PumpFor", 5000)),
                    show("Cleared", "ISteamFriends_SetRichPresence", '"status"', '""'),
                ),
            ),
        ),
    ],
    "workshop": [
        let("count", "ISteamUGC_GetNumSubscribedItems", 0),
        show("Subscriptions", "count"),
        when(
            "count > 0",
            let("item", "FirstSubscribedItem"),
            when(
                "item != 0",
                show("Published file ID", "item"),
                show("State flags", "ISteamUGC_GetItemState", "item"),
            ),
        ),
    ],
    "friends": [
        let("count", "ISteamFriends_GetFriendCount", 4),
        show("Friends", "count"),
        when(
            "count > 0",
            let("friendId", "ISteamFriends_GetFriendByIndex", 0, 4),
            show("First friend", "ISteamFriends_GetFriendPersonaName", "friendId"),
        ),
    ],
    "dlc": [
        let("count", "ISteamApps_GetDLCCount"),
        show("DLC entries", "count"),
        when(
            "count > 0",
            let("appId", "DlcAppIdAt", 0),
            when(
                "appId != 0",
                show("First DLC App ID", "appId"),
                show("Installed", "ISteamApps_BIsDlcInstalled", "appId"),
            ),
        ),
    ],
    "language": [
        show("Game language", "ISteamApps_GetCurrentGameLanguage"),
        show("Steam language", "ISteamUtils_GetSteamUILanguage"),
    ],
    "battery": [
        show("Battery", "ISteamUtils_GetCurrentBatteryPower"),
        show("Big Picture", "ISteamUtils_IsSteamInBigPictureMode"),
    ],
    "players": [
        let("requestId", "ISteamUserStats_GetNumberOfCurrentPlayers"),
        show("Current players", "WaitForPlayerCount", "requestId", 10000),
    ],
}

PREFIX = {
    "c": "osw_",
    "cpp": "osw_",
    "objective-c": "osw_",
    "swift": "osw_",
    "javascript": "session.raw.",
    "typescript": "session.raw.",
    "python": "session.raw.",
    "haxe": "steam.raw.",
    "csharp": "Native.",
    "visualbasic": "Native.",
    "fsharp": "Native.",
    "gdscript": "steam.",
    "java": "Steam.API.",
    "kotlin": "native.",
    "scala": "native.",
    "groovy": "Steam.nativeApi.",
    "dart": "steam.",
    "go": "native.",
    "lua": "api.",
    "zig": "steam.",
    "odin": "steam.",
    "julia": "Steam.",
    "rust": "opensteamworks::",
    "ruby": "steam.",
    "php": "$steam->",
    "crystal": "OpenSteamworks::Native.",
    "d": "opensteamworks.native.",
}

# Only populated by the example runner when --apply and a development ID are given.
ENV = "OPENSTEAMWORKS_EXAMPLE_APPLY"
APPLY = {
    "javascript": 'process.env.KEY === "1"',
    "typescript": 'process.env.KEY === "1"',
    "python": 'os.getenv("KEY") == "1"',
    "ruby": 'ENV["KEY"] == "1"',
    "crystal": 'ENV["KEY"]? == "1"',
    "swift": 'ProcessInfo.processInfo.environment["KEY"] == "1"',
    "c": 'getenv("KEY") && strcmp(getenv("KEY"), "1") == 0',
    "objective-c": 'getenv("KEY") && strcmp(getenv("KEY"), "1") == 0',
    "cpp": 'std::getenv("KEY") && std::string_view(std::getenv("KEY")) == "1"',
    "csharp": 'Environment.GetEnvironmentVariable("KEY") == "1"',
    "fsharp": 'System.Environment.GetEnvironmentVariable("KEY") = "1"',
    "visualbasic": 'Environment.GetEnvironmentVariable("KEY") = "1"',
    "gdscript": 'OS.get_environment("KEY") == "1"',
    "lua": 'os.getenv("KEY") == "1"',
    "dart": 'Platform.environment["KEY"] == "1"',
    "julia": 'get(ENV, "KEY", "") == "1"',
    "java": '"1".equals(System.getenv("KEY"))',
    "kotlin": 'System.getenv("KEY") == "1"',
    "groovy": 'System.getenv("KEY") == "1"',
    "scala": 'sys.env.get("KEY").contains("1")',
    "clojure": '(= (System/getenv "KEY") "1")',
    "haxe": 'js.Syntax.code("process.env.KEY") == "1"',
    "go": 'os.Getenv("KEY") == "1"',
    "php": 'getenv("KEY") === "1"',
    "pascal": "GetEnvironmentVariable('KEY') = '1'",
    "delphi": "GetEnvironmentVariable('KEY') = '1'",
    "rust": 'std::env::var("KEY").as_deref() == Ok("1")',
    "d": 'environment.get("KEY", "") == "1"',
    "nim": 'getEnv("KEY") == "1"',
    "odin": 'os.get_env("KEY", context.temp_allocator) == "1"',
    "zig": 'std.mem.eql(u8, std.mem.span(getenv("KEY") orelse ""), "1")',
}
IMPORTS = {
    "python": "import os",
    "swift": "import Foundation",
    "d": "import std.process : environment;",
    "dart": "import 'dart:io';",
    "nim": "import std/os",
    "c": "#include <stdlib.h>\n#include <string.h>",
    "objective-c": "#include <stdlib.h>\n#include <string.h>",
    "cpp": "#include <cstdlib>\n#include <string_view>",
    "zig": 'extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;',
}
TYPES = {"i32": "int32_t", "u8": "uint8_t", "u32": "uint32_t", "u64": "uint64_t"}
PAS = {"i32": "LongInt", "u8": "Byte", "u32": "Cardinal", "u64": "UInt64"}
PAS_LANGS = {"delphi", "pascal"}


def snake(name):
    return re.sub(r"(?<=[a-z0-9])(?=[A-Z])", "_", name).lower()


class Writer:
    def __init__(self, lang, form=None):
        self.lang = lang
        self.vars = {}
        self.form = form

    def var(self, name):
        if self.lang in PAS_LANGS and name == "published":
            return "statusSet"
        if self.lang == "php":
            return "$" + name
        if self.lang in ("rust", "python", "zig", "odin", "gdscript", "ruby", "crystal"):
            return snake(name)
        return name

    def argument(self, value, t):
        lang = self.lang
        if isinstance(value, int):
            if t == "u8":
                return {
                    "java": f"(byte) {value}",
                    "fsharp": f"{value}uy",
                    "scala": f"{value}.toByte",
                    "groovy": f"(byte) {value}",
                    "clojure": f"(byte {value})",
                    "crystal": f"{value}_u8",
                }.get(lang, str(value))
            if t == "u32" and lang == "fsharp":
                return f"{value}u"
            return str(value)
        if not value.startswith('"'):
            return self.var(value)
        if lang in PAS_LANGS:
            literal = value.replace('"', "'")
            return f"PAnsiChar(UTF8String({literal}))" if lang == "delphi" else literal
        if lang == "rust":
            return f"c{value}.as_ptr()"
        if lang == "dart":
            return f"{value}.toNativeUtf8(allocator: arena)"
        return value

    def expression(self, value):
        if isinstance(value, str):
            return self.var(value), self.vars[value]
        name, args = value
        t, params = FUNCTIONS[name]
        expr = [self.argument(v, k) for v, (_, k) in zip(args, params, strict=True)]
        if self.lang == "clojure":
            tail = "".join(" " + v for v in expr)
            return f"(.{name} (steam/native){tail})", t
        if self.lang == "crystal":
            name = re.sub(r"(?<=[a-z0-9])(?=[A-Z])|(?<=[A-Z])(?=[A-Z][a-z])", "_", name).lower()
        if self.lang in PAS_LANGS and name == "Error":
            name = "OpenSteamworksNative.Error"
        if self.lang == "nim" and name == "Error":
            name = "oswNative.Error"
        call = PREFIX.get(self.lang, "") + name + "(" + ", ".join(expr) + ")"
        return call, t

    def assign(self, variable, value):
        call, t = self.expression(value)
        self.vars[variable] = t
        name = self.var(variable)
        lang = self.lang
        if lang in ("c", "objective-c"):
            return f"{TYPES[t]} {name} = {call};"
        if lang == "go" or lang == "odin":
            return f"{name} := {call}"
        if lang == "delphi":
            return f"var {name} := {call};"
        if lang == "pascal":
            return f"{name} := {call};"
        if lang == "clojure":
            return f"(let [{name} {call}]"
        if lang == "visualbasic":
            return f"Dim {name} = {call}"
        keyword = {
            "javascript": "const",
            "typescript": "const",
            "zig": "const",
            "cpp": "const auto",
            "csharp": "var",
            "d": "auto",
            "rust": "let",
            "swift": "let",
            "nim": "let",
            "fsharp": "let",
            "java": "var",
            "kotlin": "val",
            "scala": "val",
            "groovy": "def",
            "gdscript": "var",
            "haxe": "final",
            "lua": "local",
            "dart": "final",
        }.get(lang, "")
        return (f"{keyword} " if keyword else "") + f"{name} = {call}" + self.end()

    def end(self):
        return (
            ";"
            if self.lang
            in {
                "php",
                "c",
                "cpp",
                "objective-c",
                "csharp",
                "java",
                "haxe",
                "rust",
                "zig",
                "d",
                "dart",
                "delphi",
                "pascal",
            }
            else ""
        )

    def condition(self, test):
        lang = self.lang
        if test == "apply":
            return APPLY[lang].replace("KEY", ENV)
        name, op, _ = test.split()
        t = self.vars[name]
        zero = "0"
        if lang in ("javascript", "typescript"):
            op = {"==": "===", "!=": "!=="}.get(op, op)
            if t == "u64":
                zero = "0n"
        if lang == "fsharp":
            zero = {"u8": "0uy", "u32": "0u", "u64": "0UL"}.get(t, "0")
        if lang == "kotlin" and t == "u64":
            zero = "0L"
        if lang == "kotlin" and t == "u8":
            zero = "0.toByte()"
        if lang in PAS_LANGS or lang in ("fsharp", "visualbasic"):
            op = {"==": "=", "!=": "<>"}.get(op, op)
        if lang == "clojure":
            cmp = {"==": "=", "!=": "not="}.get(op, op)
            return f"({cmp} {self.var(name)} 0)"
        if lang == "lua" and op == "!=":
            op = "~="
        return f"{self.var(name)} {op} {zero}"

    def branch(self, test, lines):
        cond = self.condition(test)
        lang = self.lang
        if lang in PAS_LANGS:
            return f"if {cond} then\nbegin\n{indent(lines, '  ')}\nend;"
        if lang == "clojure":
            return f"(when {cond}\n{indent(lines, '  ')})"
        if lang == "visualbasic":
            return f"If {cond} Then\n{indent(lines, '    ')}\nEnd If"
        if lang == "fsharp":
            return f"if {cond} then\n" + indent(lines, "    ")
        if lang in ("nim", "python", "gdscript"):
            return f"if {cond}:\n" + indent(lines, "  " if lang == "nim" else "    ")
        if lang in ("ruby", "crystal", "julia", "lua"):
            then = " then" if lang == "lua" else ""
            return (
                f"if {cond}{then}\n" + indent(lines, "    " if lang in ("julia", "lua") else "  ") + "\nend"
            )
        if lang not in ("go", "rust", "swift", "odin"):
            cond = f"({cond})"
        pad = (
            "\t"
            if lang == "go"
            else "  "
            if lang in ("javascript", "typescript", "scala", "dart")
            else "    "
        )
        return f"if {cond} {{\n{indent(lines, pad)}\n}}"

    def output(self, label, value):
        lang = self.lang
        expr, t = self.expression(value)
        text = t == "str"
        if label == "Battery":
            if lang in ("java", "scala", "groovy"):
                expr = (
                    f"Byte.toUnsignedInt({expr})"
                    if lang != "scala"
                    else f"java.lang.Byte.toUnsignedInt({expr})"
                )
            if lang == "kotlin":
                expr = f"{expr}.toUByte()"
            if lang == "clojure":
                expr = f"(Byte/toUnsignedInt {expr})"
        if lang in PAS_LANGS:
            if text:
                expr = f"UTF8String({expr})"
            if self.form:
                convert = f"string({expr})" if text else f"({expr}).ToString"
                return f"Report := Report + '{label}: ' + {convert} + sLineBreak;"
            return f"WriteLn('{label}: ', {expr});"
        if lang in ("c", "cpp", "objective-c"):
            if text:
                return f'printf("{label}: %s\\n", safeText({expr}));'
            if t == "i32":
                return f'printf("{label}: %d\\n", (int){expr});'
            return f'printf("{label}: %llu\\n", (unsigned long long){expr});'
        if text:
            expr = {
                "csharp": f"System.Runtime.InteropServices.Marshal.PtrToStringUTF8({expr})",
                "visualbasic": f"System.Runtime.InteropServices.Marshal.PtrToStringUTF8({expr})",
                "fsharp": f"System.Runtime.InteropServices.Marshal.PtrToStringUTF8({expr})",
                "d": f"fromStringz({expr})",
                "dart": f"{expr}.toDartString()",
                "rust": f"copy_text({expr})",
                "swift": f'{expr}.map {{ String(cString: $0) }} ?? ""',
                "julia": f"unsafe_string({expr})",
                "lua": f"steam.text({expr})",
                "zig": f'({expr} orelse "")',
                "crystal": f"String.new({expr})",
            }.get(lang, expr)
        if lang in ("javascript", "typescript"):
            return f'console.log("{label}:", {expr})'
        if lang == "csharp":
            return f'Console.WriteLine("{label}: " + {expr});'
        if lang == "visualbasic":
            return f'Console.WriteLine("{label}: " & {expr})'
        if lang == "fsharp":
            return f'printfn "{label}: %O" ({expr})'
        if lang == "php":
            return f'echo "{label}: ", {expr}, PHP_EOL;'
        if lang == "zig":
            spec = "s" if text else "d"
            return f'std.debug.print("{label}: {{{spec}}}\\n", .{{{expr}}});'
        if lang == "rust":
            return f'println!("{label}: {{}}", {expr});'
        if lang in ("ruby", "crystal"):
            return f'puts "{label}: #{{{expr}}}"'
        if lang == "clojure":
            return f'(println "{label}:" {expr})'
        if lang in ("go", "odin"):
            return f'fmt.{"Println" if lang == "go" else "println"}("{label}:", {expr})'
        if lang in ("python", "swift", "gdscript", "lua"):
            return f'print("{label}:", {expr})'
        if lang == "nim":
            return f'echo "{label}: ", {expr}'
        if lang == "julia":
            return f'println("{label}: ", {expr})'
        if lang == "d":
            return f'writeln("{label}: ", {expr});'
        if lang == "dart":
            return f'print("{label}: ${{{expr}}}");'
        fn = {"haxe": "trace", "java": "IO.println"}.get(lang, "println")
        return f'{fn}("{label}: " + {expr})' + self.end()

    def block(self, steps):
        lines = []
        for i, (kind, *args) in enumerate(steps):
            if kind == "let":
                lines.append(self.assign(*args))
                if self.lang == "clojure":
                    lines.append(indent(self.block(steps[i + 1 :]), "  ") + ")")
                    break
            elif kind == "when":
                lines.append(self.branch(args[0], self.block(args[1])))
            elif kind == "show":
                lines.append(self.output(*args))
            elif kind == "do":
                lines.append(self.expression(args[0])[0] + self.end())
        return "\n".join(lines)


# Reuse the launch / teardown shown in lesson 03. Only the code inside the
# session changes, keeping game examples independent of the tutorial runner.
def program(folder, lesson):
    if folder in more_examples.FOLDERS:
        return more_examples.Example(folder, FUNCTIONS).program(RECIPES[lesson.command], bool(lesson.writes))
    w = Writer(folder)
    body = w.block(RECIPES[lesson.command])
    source = LANGUAGES[folder].main.format(name="PlayerName")
    base = (ROOT / folder / "examples/03-player-name" / source).read_text(encoding="utf-8")
    if folder == "dart":
        imports = ["import 'package:opensteamworks/opensteamworks.dart';"]
        if lesson.writes:
            imports.append("import 'dart:io';")
        if "toNativeUtf8" in body or "toDartString" in body:
            imports.append("import 'package:ffi/ffi.dart';")
        if "toNativeUtf8" in body:
            body = "using((arena) {\n" + indent(body, "  ") + "\n});"
        return (
            "\n".join(imports)
            + "\n\nvoid main() {\n  withSteam((steam) {\n"
            + indent(body, "    ")
            + "\n  });\n}"
        )
    if folder == "rust":
        header = ""
        if "copy_text" in body:
            header = """unsafe fn copy_text(p: *const std::ffi::c_char) -> String {
    if p.is_null() { return String::new(); }
    unsafe { std::ffi::CStr::from_ptr(p) }.to_string_lossy().into_owned()
}

"""
        return (
            header
            + """fn main() -> Result<(), String> {
    let _session = opensteamworks::Session::new()?;
    // The SDK is initialized and all borrowed strings are copied before shutdown.
    unsafe {
"""
            + indent(body, "        ")
            + "\n    }\n    Ok(())\n}"
        )
    if folder == "fsharp":
        return base.split("Steam.withSteam")[0] + "Steam.withSteam (fun _ ->\n" + indent(body, "    ") + "\n)"
    if folder == "swift":
        base = base.split("try withSteam")[0] + "try withSteam {\n" + indent(body, "    ") + "\n}"
    elif folder in ("javascript", "typescript"):
        base = base.split("using session")[0] + "using session = init({ interval: 0 })\n" + body
    elif folder in ("c", "cpp", "objective-c"):
        lines = base.splitlines()
        lo = next(i for i, x in enumerate(lines) if "name =" in x)
        base = "\n".join(lines[:lo] + [indent(body, "    ")] + lines[lo + 2 :])
        if "safeText" in body:
            base = base.replace(
                "int main(",
                'static const char* safeText(const char* text) { return text ? text : ""; }\n\nint main(',
            )
        if folder == "cpp":
            base = base.replace("#include <iostream>", "#include <iostream>\n#include <cstdio>")
    elif folder in ("zig", "julia", "crystal", "delphi"):
        lines = base.splitlines()
        lo = next(i for i, x in enumerate(lines) if "name =" in x or "var Name :=" in x)
        pad = {"zig": 4, "julia": 4, "crystal": 2, "delphi": 6}[folder]
        base = "\n".join(lines[:lo] + [indent(body, " " * pad)] + lines[lo + 2 :])
    else:
        lines = base.splitlines()
        lo = next(i for i, x in enumerate(lines) if "persona" in x.lower())
        line = lines[lo]
        lines[lo] = indent(body, line[: len(line) - len(line.lstrip())])
        base = "\n".join(lines)
        if folder == "clojure":
            base += ")"
    if folder in PAS_LANGS:
        base = base.replace("program PlayerName;", f"program {lesson.name}Demo;")
        if folder == "pascal":
            base = base.replace("uses OpenSteamworks,", "uses SysUtils, OpenSteamworks,")
            decls = "".join(f"\n  {w.var(name)}: {PAS[t]};" for name, t in w.vars.items())
            base = base.replace("Session: TSteamSession;", "Session: TSteamSession;" + decls)
    if lesson.writes:
        if folder in IMPORTS:
            base = IMPORTS[folder] + "\n" + base
        if folder == "odin":
            base = base.replace('import "core:fmt"', 'import "core:fmt"\nimport "core:os"')
        if folder == "go":
            base = base.replace('\t"log"', '\t"log"\n\t"os"')
    return base


def form(lesson, target):
    template = ROOT / "delphi/examples/03-player-name" / target
    dest = ROOT / "delphi/examples" / lesson.folder / target
    ext = "dfm" if target == "VCL" else "fmx"
    prop = "Caption" if target == "VCL" else "Text"
    body = Writer("delphi", target).block(RECIPES[lesson.command])
    dpr = (
        (template / "PlayerName.dpr")
        .read_text(encoding="utf-8")
        .replace("program PlayerName;", f"program {lesson.name}Demo;")
    )
    layout = (
        (template / ("Main." + ext)).read_text(encoding="utf-8").replace("Steam player name", lesson.title)
    )
    layout = layout.replace("Read " + lesson.title, "Run example").replace(
        "ClientHeight = 200", "ClientHeight = 310"
    )
    layout = layout.replace("Height = 110", "Height = 215")
    unit = (template / "Main.pas").read_text(encoding="utf-8").split("procedure TMainForm.ReadButtonClick")[0]
    # Keep Steam calls on one thread for the entire session. The button is disabled
    # while a bounded asynchronous result is pending, so close cannot free the form.
    unit = unit.replace("System.Classes,", "System.Classes, System.Threading,")
    unit = unit.replace(
        "    procedure ReadButtonClick",
        "    procedure FormCloseQuery(Sender: TObject; var CanClose: Boolean);\n    procedure ReadButtonClick",
    )
    layout = layout.replace("  object ReadButton", "  OnCloseQuery = FormCloseQuery\n  object ReadButton")
    unit += """procedure TMainForm.FormCloseQuery(Sender: TObject; var CanClose: Boolean);
begin
  CanClose := ReadButton.Enabled;
end;

procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  ReadButton.Enabled := False;
  Output.PROP := 'Waiting for Steam...';
  TTask.Run(
    procedure
    begin
      var Report := '';
      try
        var Session := TSteamSession.Create;
        try
BODY
        finally
          Session.Free;
        end;
      except
        on E: Exception do Report := E.Message;
      end;
      TThread.Queue(nil,
        procedure
        begin
          Output.PROP := Report;
          ReadButton.Enabled := True;
        end);
    end);
end;

end.""".replace("PROP", prop).replace("BODY", indent(body, "          "))
    return {dest / (lesson.name + ".dpr"): dpr, dest / ("Main." + ext): layout, dest / "Main.pas": unit}


def introductory_files():
    for folder in sorted(more_examples.FOLDERS):
        root = ROOT / folder / "examples"
        filename = LANGUAGES[folder].main
        yield root / "01-version" / filename, more_examples.VERSION[folder]
        yield root / "02-server-time" / filename, more_examples.CLOCK[folder]
        player = [show("Player", "ISteamFriends_GetPersonaName")]
        yield (
            root / "03-player-name" / filename,
            more_examples.Example(folder, FUNCTIONS).program(player, False),
        )


def files():
    for lesson in GAMES:
        for folder, info in LANGUAGES.items():
            directory = ROOT / folder / "examples" / lesson.folder
            yield directory / info.main.format(name=lesson.name), program(folder, lesson)
            if folder == "visualbasic":
                yield (
                    directory / "Example.vbproj",
                    (directory.parent / "03-player-name/Example.vbproj").read_text(encoding="utf-8"),
                )
            if folder == "delphi":
                for target in ("VCL", "FMX"):
                    yield from form(lesson, target).items()


if __name__ == "__main__":
    for path, code in (*introductory_files(), *files()):
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(code.rstrip() + "\n", encoding="utf-8")
