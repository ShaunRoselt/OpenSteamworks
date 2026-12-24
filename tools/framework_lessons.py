"""Reuse the desktop lesson recipes in framework projects. Each host owns its UI."""

from textwrap import indent

from game_examples import RECIPES, Writer, show
from lessons import DIRECTORIES
from tutorials import ROOT


def reads(steps):
    """Keep the GUI demos read-only, even with --apply in an inherited environment."""
    for op, *args in steps:
        if op == "when":
            if args[0] == "apply":
                continue
            yield op, args[0], list(reads(args[1]))
        else:
            yield op, *args


class Display(Writer):
    def output(self, label, value):
        lang = self.lang
        expr, t = self.expression(value)
        if lang == "ruby":
            return super().output(label, value).replace("puts ", "lines << ", 1)
        if lang == "julia":
            if t == "str":
                expr = f"copy_text({expr})"
            return f'push!(lines, string("{label}: ", {expr}))'
        if lang == "c":
            if t == "str":
                return f'line("{label}: %s\\n", display_text({expr}));'
            if t == "i32":
                return f'line("{label}: %d\\n", (int){expr});'
            return f'line("{label}: %llu\\n", (unsigned long long){expr});'
        if lang == "pascal":
            v = f"UTF8String({expr})" if t == "str" else f"IntToStr({expr})"
            return f"Result := Result + '{label}: ' + {v} + LineEnding;"
        if lang == "gdscript":
            return f'lines.append("{label}: " + str({expr}))'
        if lang == "swift":
            if t == "str":
                expr = f'({expr}.map {{ String(cString: $0) }} ?? "")'
            return f'lines.append("{label}: " + String(describing: {expr}))'
        if lang == "lua":
            if t == "str":
                expr = f"steam.text({expr})"
            return f'lines[#lines+1] = "{label}: " .. tostring({expr})'
        if lang == "python":
            return f'lines.append("{label}: " + str({expr}))'
        if lang in ("javascript", "typescript"):
            return f'lines.push("{label}: " + String({expr}))'
        if lang == "go":
            return f'fmt.Fprintln(&lines, "{label}:", {expr})'
        if lang == "rust":
            if t == "str":
                expr = f"copy_text({expr})"
            return f'lines.push(format!("{label}: {{}}", {expr}));'
        if lang == "dart":
            return super().output(label, value).replace("print(", "lines.add(")
        if lang == "java":
            return super().output(label, value).replace("IO.println(", "lines.add(")
        if lang == "csharp":
            return super().output(label, value).replace("Console.WriteLine(", "lines.Add(")
        raise ValueError(lang)


def cases(lang):
    recipes = {"player": [show("Player", "ISteamFriends_GetPersonaName")], **RECIPES}
    assert list(DIRECTORIES) == ["version", "time", *recipes]
    for name, steps in recipes.items():
        writer = Display(lang)
        body = writer.block(list(reads(steps)))
        yield name, body, writer.vars


def dispatch(lang, style):
    blocks = []
    for name, body, _ in cases(lang):
        blocks.append(style(name, body))
    return "\n".join(blocks)


def braces(name, body):
    return 'case "' + name + '": {\n' + indent(body, "  ") + "\n  break;\n}"


def sources():
    ruby = []
    for name, body, _ in cases("ruby"):
        ruby.append(f'when "{name}"\n' + indent(body, "  "))
    yield (
        "ruby/lessons.rb",
        """require_relative '../../opensteamworks'

def steam_lesson(name = ENV.fetch('OPENSTEAMWORKS_LESSON', 'version'))
  return OpenSteamworks.native.Version.to_s if name == 'version'
  return OpenSteamworks.request(OpenSteamworks::ISteamWebAPIUtil_GetServerInfo_v1) if name == 'time'
  steam = OpenSteamworks.native
  raise steam.Error unless steam.Init.zero?
  begin
    lines = []
    case name
"""
        + indent("\n".join(ruby), "    ")
        + r"""
    else
      raise 'Unknown lesson'
    end
    lines.join("\n")
  ensure
    steam.Shutdown
  end
rescue StandardError => error
  error.message
end
""",
    )
    julia = []
    for name, body, _ in cases("julia"):
        julia.append(("elseif" if julia else "if") + f' name == "{name}"\n' + indent(body, "    "))
    yield (
        "julia/lessons.jl",
        """import OpenSteamworks as Steam

copy_text(value) = value == C_NULL ? "" : unsafe_string(value)

function steam_lesson(name = get(ENV, "OPENSTEAMWORKS_LESSON", "version"))
    try
        name == "version" && return string(Steam.Version())
        name == "time" && return String(Steam.request(Steam.ISteamWebAPIUtil_GetServerInfo_v1))
        Steam.withsteam() do
            lines = String[]
"""
        + indent("\n".join(julia), "            ")
        + r"""
            else
                error("Unknown lesson")
            end
            join(lines, "\n")
        end
    catch problem
        sprint(showerror, problem)
    end
end
""",
    )

    yield (
        "python/lessons.py",
        """import opensteamworks as steam


def run(lesson="version"):
    if lesson == "version":
        return str(steam.load().Version())
    if lesson == "time":
        return steam.web(steam.routes["ISteamWebAPIUtil_GetServerInfo_v1"])["servertimestring"]
    lines = []
    with steam.Session() as session:
        match lesson:
"""
        + indent(dispatch("python", lambda n, b: f'case "{n}":\n' + indent(b, "    ")), "            ")
        + """
            case _:
                raise ValueError("Unknown lesson")
    return "\\n".join(lines)
""",
    )
    for lang, suffix in (("javascript", "mjs"), ("typescript", "ts")):
        yield (
            f"{lang}/lessons.{suffix}",
            (
                "import { init, load, routes, web } from '../../index."
                + ("ts" if lang == "typescript" else "cjs")
                + "'\n"
                + """
export async function run(lesson = 'version') {
  if (lesson === 'version') return String(load().Version())
  if (lesson === 'time') return (await web(routes.ISteamWebAPIUtil_GetServerInfo_v1)).servertimestring
  const session = init({ interval: 0 })
  const lines = []
  try {
    switch (lesson) {
"""
                + indent(dispatch(lang, braces), "      ")
                + """
      default: throw new Error('Unknown lesson')
    }
    return lines.join('\\n')
  } finally {
    session.close()
  }
}
"""
            ),
        )
    yield (
        "csharp/Lessons.cs",
        """using System;
using System.Collections.Generic;
using OpenSteamworks;

public static class Lessons
{
    public static string Run(string lesson)
    {
        if (lesson == "version") return Native.Version().ToString();
        if (lesson == "time") return Web.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1);
        using var session = new Session();
        var lines = new List<string>();
        switch (lesson)
        {
"""
        + indent(dispatch("csharp", braces), "            ")
        + """
            default: throw new ArgumentException("Unknown lesson");
        }
        return string.Join(Environment.NewLine, lines);
    }

    public static string Selected()
    {
        try { return Run(Environment.GetEnvironmentVariable("OPENSTEAMWORKS_LESSON") ?? "version"); }
        catch (Exception error) { return error.Message; }
    }
}
""",
    )
    yield (
        "java/Lessons.java",
        """import java.util.*;
import org.opensteamworks.*;

public final class Lessons {
    public static String selected() {
        try { return run(System.getenv().getOrDefault("OPENSTEAMWORKS_LESSON", "version")); }
        catch (RuntimeException error) { return error.toString(); }
    }

    public static String run(String lesson) {
        if (lesson.equals("version")) return "" + Steam.API.Version();
        if (lesson.equals("time")) return Client.request(Web.ISteamWebAPIUtil_GetServerInfo_v1, Map.of(), "", false);
        var lines = new ArrayList<String>();
        try (var session = new Client()) {
            switch (lesson) {
"""
        + indent(dispatch("java", braces), "                ")
        + """
                default: throw new IllegalArgumentException("Unknown lesson");
            }
        }
        return String.join("\\n", lines);
    }
}
""",
    )
    yield (
        "c/lessons.h",
        r"""#pragma once
#include "../../../cpp/opensteamworks.h"
#include "../../../cpp/web.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// The caller owns the buffer. Never keep Steam-owned strings after shutdown.
static const char *display_text(const char *value) { return value ? value : ""; }
static void lesson_line(char *out, size_t capacity, const char *format, ...) {
    size_t offset = strlen(out);
    va_list args;
    va_start(args, format);
    vsnprintf(out + offset, capacity - offset, format, args);
    va_end(args);
}

static void steam_lesson(const char *name, char *out, size_t capacity) {
    if (!out || !capacity) return;
    out[0] = 0;
    if (!name) name = "version";
    if (!strcmp(name,"version")) {
        lesson_line(out, capacity, "%u", (unsigned)osw_Version());
        return;
    }
    if (!strcmp(name,"time")) {
        void *request = osw_WebCreate(0,"");
        if (!request) { lesson_line(out, capacity, "Request failed"); return; }
        int ok = osw_WebSend(request, WEB_ISteamWebAPIUtil_GetServerInfo_v1) == 200;
        if (ok) {
            size_t length = osw_WebSize(request);
            if (length >= capacity) length = capacity - 1;
            if (length) memcpy(out, osw_WebData(request), length);
            out[length] = 0;
        } else {
            lesson_line(out, capacity, "%s", display_text(osw_WebError(request)));
        }
        osw_WebFree(request);
        return;
    }
    if (osw_Init() != 0) {
        lesson_line(out, capacity, "%s", display_text(osw_Error()));
        return;
    }
"""
        + indent(
            " else ".join(
                f'if (!strcmp(name,"{name}")) {{\n'
                + indent(body.replace("line(", "lesson_line(out, capacity, "), "    ")
                + "\n}"
                for name, body, _ in cases("c")
            ),
            "    ",
        )
        + """ else {
        lesson_line(out, capacity, "Unknown lesson");
    }
    osw_Shutdown();
}
""",
    )
    yield (
        "go/lessons/lessons.go",
        """package lessons

import (
	"fmt"
	"os"
	"runtime"
	"strings"

	"github.com/ShaunRoselt/OpenSteamworks/go/native"
	"github.com/ShaunRoselt/OpenSteamworks/go/web"
)

func Selected() string {
	name := os.Getenv("OPENSTEAMWORKS_LESSON")
	if name == "" || name == "version" {
		return fmt.Sprint(native.Version())
	}
	if name == "time" {
		data, err := web.Request(web.ISteamWebAPIUtil_GetServerInfo_v1, nil, "", false)
		if err != nil {
			return err.Error()
		}
		return string(data)
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if native.Init() != 0 {
		return native.Error()
	}
	defer native.Shutdown()
	var lines strings.Builder
	switch name {
"""
        + indent(dispatch("go", lambda n, b: f'case "{n}":\n' + indent(b, "\t")), "\t")
        + """
	default:
		return "Unknown lesson"
	}
	return lines.String()
}
""",
    )
    yield (
        "rust/lessons.rs",
        r"""use std::ffi::{CStr, c_char};

unsafe fn copy_text(ptr: *const c_char) -> String {
    if ptr.is_null() { return String::new(); }
    unsafe { CStr::from_ptr(ptr) }.to_string_lossy().into_owned()
}

pub fn selected() -> String {
    let name = std::env::var("OPENSTEAMWORKS_LESSON").unwrap_or_else(|_| "version".into());
    run(&name).unwrap_or_else(|message| message)
}

pub fn run(name: &str) -> Result<String, String> {
    if name == "version" { return Ok(unsafe { opensteamworks::Version() }.to_string()); }
    if name == "time" {
        let data = opensteamworks::request(opensteamworks::ISteamWebAPIUtil_GetServerInfo_v1, &[], "", false)?;
        return Ok(String::from_utf8_lossy(&data).into_owned());
    }
    let _session = opensteamworks::Session::new()?;
    let mut lines = Vec::new();
    // All returned text is copied before the session is dropped.
    unsafe {
        match name {
"""
        + indent(dispatch("rust", lambda n, b: f'"{n}" => {{\n' + indent(b, "    ") + "\n}"), "            ")
        + r"""
            _ => return Err("Unknown lesson".into()),
        }
    }
    Ok(lines.join("\n"))
}
""",
    )
    yield (
        "gdscript/Lessons.gd",
        """extends RefCounted

const Steam = preload("res://Steam.gd")

static func run(lesson: String) -> String:
    var steam = Steam.Bridge.new()
    if lesson == "" or lesson == "version":
        return str(steam.Version())
    if lesson == "time":
        var reply = steam.Request(Steam.ISteamWebAPIUtil_GetServerInfo_v1, {})
        return str(reply.body if reply.ok else reply.error)
    if steam.Init() != 0:
        return steam.Error()
    var lines: Array[String] = []
    match lesson:
"""
        + indent(dispatch("gdscript", lambda n, b: f'"{n}":\n' + indent(b, "    ")), "        ")
        + """
        _:
            lines.append("Unknown lesson")
    steam.Shutdown()
    return "\\n".join(lines)
""",
    )
    yield (
        "lua/lessons.lua",
        """local steam = require("opensteamworks")
local web = require("web")

return function(lesson)
    if lesson == "version" then return tostring(require("native").Version()) end
    if lesson == "time" then return steam.request(web.ISteamWebAPIUtil_GetServerInfo_v1) end
    return steam.withSession(function(api)
        local lines = {}
"""
        + indent(
            "else".join(
                f'if lesson == "{name}" then\n' + indent(body, "    ") + "\n"
                for name, body, _ in cases("lua")
            ),
            "        ",
        )
        + """
        else
            error("Unknown lesson")
        end
        return table.concat(lines,"\\n")
    end)
end
""",
    )
    yield (
        "swift/Lessons.swift",
        """import OpenSteamworks

func runLesson(_ name: String) throws -> String {
    if name == "version" { return String(osw_Version()) }
    if name == "time" {
        let data = try request(WEB_ISteamWebAPIUtil_GetServerInfo_v1)
        return String(decoding: data, as: UTF8.self)
    }
    var lines: [String] = []
    try withSteam {
        switch name {
"""
        + indent(dispatch("swift", lambda n, b: f'case "{n}":\n' + indent(b, "    ")), "        ")
        + """
        default: lines.append("Unknown lesson")
        }
    }
    return lines.joined(separator: "\\n")
}
""",
    )
    yield (
        "dart/lessons.dart",
        """import 'dart:convert';
import 'package:ffi/ffi.dart';
import 'package:opensteamworks/opensteamworks.dart';

String runLesson(String name) {
  if (name == "version") return native().Version().toString();
  if (name == "time") return utf8.decode(web().request(Web.ISteamWebAPIUtil_GetServerInfo_v1));
  final lines = <String>[];
  withSteam((steam) {
    using((arena) {
      switch (name) {
"""
        + indent(dispatch("dart", braces), "        ")
        + """
        default: throw ArgumentError("Unknown lesson");
      }
    });
  });
  return lines.join("\\n");
}
""",
    )
    parts = []
    for name, body, variables in cases("pascal"):
        defs = {"u8": "Byte", "u32": "Cardinal", "i32": "LongInt", "u64": "UInt64"}
        decls = "".join(f"  {key}: {defs[t]};\n" for key, t in variables.items())
        parts.append(
            f"function read_{name}: UTF8String;\n"
            + ("var\n" + decls if decls else "")
            + "begin\n  Result := '';\n"
            + indent(body, "  ")
            + "\nend;"
        )
    yield (
        "pascal/Lessons.pas",
        """unit Lessons;
{$mode objfpc}{$H+}{$codepage utf8}
interface
function RunLesson(const Name: string): UTF8String;

implementation
uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

"""
        + "\n\n".join(parts)
        + """

function RunLesson(const Name: string): UTF8String;
var Session: TSteamSession;
begin
  if (Name = '') or (Name = 'version') then Exit(IntToStr(OpenSteamworksNative.Version()));
  if Name = 'time' then Exit(WebRequest(ISteamWebAPIUtil_GetServerInfo_v1));
  Session := TSteamSession.Create;
  try
    case Name of
"""
        + "\n".join(f"      '{name}': Result := read_{name};" for name, _, _ in cases("pascal"))
        + """
      else raise Exception.Create('Unknown lesson');
    end;
  finally
    Session.Free;
  end;
end;
end.
""",
    )


def files():
    for relative, code in sources():
        lang, filename = relative.split("/", 1)
        yield ROOT / lang / "examples/frameworks" / filename, code.strip() + "\n"


if __name__ == "__main__":
    for dest, code in files():
        dest.parent.mkdir(exist_ok=True, parents=True)
        dest.write_text(code, encoding="utf-8")
