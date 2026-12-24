"""Render the shared lessons for the additional desktop bindings."""

import re
from textwrap import indent

FOLDERS = {"lua55", "perl", "ocaml", "common-lisp", "haskell", "fortran", "ada"}
APPLY = {
    "lua55": 'os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1"',
    "perl": '($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1"',
    "ocaml": 'Sys.getenv_opt "OPENSTEAMWORKS_EXAMPLE_APPLY" = Some "1"',
    "haskell": 'apply == Just "1"',
    "common-lisp": '(equal (sb-ext:posix-getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")',
    "ada": 'Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1"',
    "fortran": 'apply == "1"',
}
# Basic lessons use the real language session and cleanup mechanisms.
LISP = """(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)
"""
PERL = """use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;
"""
ADA = """with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
"""
FORT = """program main
  use opensteamworks
  implicit none
"""

VERSION = {
    "lua55": 'local steam = require("opensteamworks")\nprint(steam.Version())',
    "perl": PERL + "say OpenSteamworks::Version();",
    "common-lisp": LISP + '(format t "~A~%" (|Version|))',
    "ocaml": 'let () = Printf.printf "%ld\\n" (Steam.osw_Version ())',
    "haskell": "import Steam\n\nmain :: IO ()\nmain = c_Version >>= print",
    "fortran": FORT
    + """  print '(i0)', Version()
end program""",
    "ada": ADA
    + """procedure Main is
begin
   Put_Line (Version'Image);
end Main;""",
}

CLOCK = {
    "lua55": """local steam = require("opensteamworks")
local request = assert(steam.WebCreate(0, ""))
local status = steam.WebSend(request, steam.ISteamWebAPIUtil_GetServerInfo_v1)
local reply = status == 200 and steam.WebData(request) or steam.WebError(request)
steam.WebFree(request)
assert(status == 200, reply)
print(reply)""",
    "perl": PERL
    + """my $request = OpenSteamworks::WebCreate(0, "") or die "Request failed";
my $status = OpenSteamworks::WebSend($request, OpenSteamworks::ISteamWebAPIUtil_GetServerInfo_v1);
my $reply = $status == 200 ? OpenSteamworks::WebData($request) : OpenSteamworks::WebError($request);
OpenSteamworks::WebFree($request);
die "HTTP $status $reply" if $status != 200;
say $reply;""",
    "common-lisp": LISP
    + """(let ((request (|WebCreate| 0 "")))
  (when (zerop (sb-sys:sap-int request)) (error "Request failed"))
  (unwind-protect
      (if (= 200 (|WebSend| request |ISteamWebAPIUtil_GetServerInfo_v1|))
          (format t "~A~%" (|WebData| request))
          (error "Request failed ~A" (|WebError| request)))
    (|WebFree| request)))""",
    "ocaml": """open Steam

let () =
  let request = osw_WebCreate 0 "" in
  if request = Nativeint.zero then failwith "Request failed";
  Fun.protect ~finally:(fun () -> osw_WebFree request) (fun () ->
    if osw_WebSend request osw_ISteamWebAPIUtil_GetServerInfo_v1 <> 200l then
      failwith (osw_WebError request);
    print_endline (osw_WebData request))""",
    "haskell": """import Control.Exception (bracket)
import Control.Monad (when)
import Foreign (nullPtr, castPtr)
import Foreign.C.String (withCString, peekCStringLen)
import Steam

main :: IO ()
main = withCString "" $ \\key ->
  bracket (c_WebCreate 0 key) c_WebFree $ \\request -> do
    when (request == nullPtr) (fail "Request failed")
    status <- withCString c_ISteamWebAPIUtil_GetServerInfo_v1 (c_WebSend request)
    when (status /= 200) (c_WebError request >>= text >>= fail)
    bytes <- c_WebData request
    size <- c_WebSize request
    peekCStringLen (castPtr bytes, fromIntegral size) >>= putStrLn""",
    "fortran": FORT
    + """  type(c_ptr) :: request
  integer(c_int32_t) :: status

  request = WebCreate(0_c_int8_t, c_null_char)
  if (.not. c_associated(request)) error stop "Request failed"
  status = WebSend(request, ISteamWebAPIUtil_GetServerInfo_v1)
  if (status == 200) then
    print '(a)', steam_text(WebData(request))
  else
    print '(a)', steam_text(WebError(request))
  end if
  call WebFree(request)
  if (status /= 200) error stop "Request failed"
end program""",
    "ada": ADA
    + """with System;
procedure Main is
   use type System.Address;
   Request : constant System.Address := WebCreate (0, To_C (""));
begin
   if Request = System.Null_Address then
      raise Program_Error with "Request failed";
   end if;
   begin
      if WebSend (Request, To_C (ISteamWebAPIUtil_GetServerInfo_v1)) /= 200 then
         raise Program_Error with Strings.Value (WebError (Request));
      end if;
      Put_Line (Strings.Value (WebData (Request)));
   exception
      when others => WebFree (Request); raise;
   end;
   WebFree (Request);
end Main;""",
}


def var(lang, name):
    if lang == "perl":
        return "$" + name
    if lang in ("fortran", "ocaml", "ada"):
        return re.sub(r"(?<=[a-z])(?=[A-Z])", "_", name).lower()
    return name


class Example:
    def __init__(self, lang, functions):
        self.lang = lang
        self.functions = functions
        self.locals = {}
        self.index = 0

    def expr(self, value):
        lang = self.lang
        if isinstance(value, str):
            return var(lang, value), self.locals[value]
        method, raw = value
        t, signature = self.functions[method]
        args = []
        bindings = []
        for i, (arg, (_, kind)) in enumerate(zip(raw, signature, strict=True)):
            if isinstance(arg, int):
                a = str(arg)
                if lang == "fortran":
                    a += f"_c_int{kind[1:]}_t"
                if lang == "ocaml":
                    a += {"u32": "l", "i32": "l", "u64": "L"}.get(kind, "")
            elif arg.startswith('"'):
                a = arg
                if lang == "ada":
                    a = f"To_C ({arg})"
                if lang == "fortran":
                    a += " // c_null_char"
                if lang == "haskell":
                    a = f"arg{i}"
                    bindings.append(f"withCString {arg} $ \\{a} -> ")
            else:
                a = var(lang, arg)
            args.append(a)
        commas = ", ".join(args)
        space = " ".join(args)
        if lang == "common-lisp":
            return f"(|{method}|" + (" " + space if args else "") + ")", t
        if lang == "ocaml":
            return f"(osw_{method} {space or '()'})", t
        if lang == "haskell":
            expr = "".join(bindings) + f"c_{method}" + (" " + space if args else "")
            return expr + (" >>= text" if t == "str" else ""), t
        if lang == "ada":
            return method + (f" ({commas})" if args else ""), t
        if lang == "fortran":
            expr = f"{method}({commas})"
            if len(expr) > 95:
                expr = method + "( &\n  " + ", &\n  ".join(args) + ")"
            return expr, t
        prefix = {"lua55": "steam.", "perl": "OpenSteamworks::"}[lang]
        return f"{prefix}{method}({commas})", t

    def conditional(self, test, body):
        lang = self.lang
        if test == "apply":
            cond = APPLY[lang]
        else:
            name, op, _ = test.split()
            zero = "0"
            if lang == "ocaml":
                zero += {"i32": "l", "u32": "l", "u64": "L"}.get(self.locals[name], "")
            if lang in ("ocaml", "ada", "common-lisp") and op == "==":
                op = "="
            if op == "!=":
                op = {
                    "ocaml": "<>",
                    "ada": "/=",
                    "common-lisp": "/=",
                    "lua55": "~=",
                    "fortran": "/=",
                    "haskell": "/=",
                }.get(lang, op)
            cond = f"{var(lang, name)} {op} {zero}"
            if lang == "common-lisp":
                cond = f"({op} {name} 0)"
        block = indent(body, "  ")
        if lang == "perl":
            return f"if ({cond}) {{\n{block}\n}}"
        if lang == "ada":
            return f"if {cond} then\n{block}\nend if;"
        if lang == "haskell":
            return f"when ({cond}) $ do\n{block}"
        if lang == "common-lisp":
            return f"(when {cond}\n{block})"
        if lang == "ocaml":
            return f"if {cond} then begin\n{block}\nend;"
        if lang == "lua55":
            return f"if {cond} then\n{block}\nend"
        return f"if ({cond}) then\n{block}\nend if"

    def output(self, label, value):
        lang = self.lang
        expr, t = self.expr(value)
        if lang == "common-lisp":
            return f'(format t "{label}: ~A~%" {expr})'
        if lang == "perl":
            return f'say "{label}: ", {expr};'
        if lang == "lua55":
            return f'print("{label}:", {expr})'
        if lang == "ada":
            arg = f"Strings.Value ({expr})" if t == "str" else f"{expr}'Image"
            return f'Put_Line ("{label}: " & {arg});'
        if lang == "ocaml":
            fmt = {"i32": "ld", "u32": "ld", "u64": "Ld", "str": "s"}.get(t, "d")
            return f'Printf.printf "{label}: %{fmt}\\n" {expr};'
        if lang == "fortran":
            if t == "str":
                return f"print '(a,a)', \"{label}: \", &\n  steam_text({expr})"
            if label == "Battery":
                expr = f"iand(int({expr}), 255)"
            return f"print '(a,i0)', \"{label}: \", &\n  {expr}"
        steps = ""
        if isinstance(value, tuple):
            self.index += 1
            steps = f"result{self.index} <- {expr}\n"
            expr = f"result{self.index}"
        if t != "str":
            expr = "show " + expr
        return steps + f'putStrLn ("{label}: " ++ {expr})'

    def block(self, steps):
        lang = self.lang
        lines = []
        for i, (action, *args) in enumerate(steps):
            if action == "let":
                name, value = args
                expr, t = self.expr(value)
                self.locals[name] = t
                n = var(lang, name)
                if lang == "common-lisp":
                    lines.append(f"(let (({n} {expr}))\n" + indent(self.block(steps[i + 1 :]), "  ") + ")")
                    break
                lines.append(
                    {
                        "perl": f"my {n} = {expr};",
                        "ocaml": f"let {n} = {expr} in",
                        "haskell": f"{n} <- {expr}",
                        "ada": f"{n} := {expr};",
                        "lua55": f"local {n} = {expr}",
                        "fortran": f"{n} = {expr}",
                    }[lang]
                )
            elif action == "show":
                lines.append(self.output(*args))
            elif action == "when":
                lines.append(self.conditional(args[0], self.block(args[1])))
            elif action == "do":
                call, _ = self.expr(args[0])
                if lang == "fortran":
                    call = "call " + call
                lines.append(call + (";" if lang in ("perl", "ocaml", "ada") else ""))
        if lang == "ocaml":
            lines.append("()")
        return "\n".join(lines)

    def program(self, recipe, write):
        lang = self.lang
        body = self.block(recipe)
        if lang == "lua55":
            return 'local steam <close> = require("steam").start()\n' + body
        if lang == "common-lisp":
            return LISP + "\n(with-steam\n" + indent(body, "  ") + ")"
        if lang == "perl":
            return PERL + "\nmy $session = OpenSteamworks::session();\n" + body
        if lang == "ocaml":
            return "open Steam\n\nlet () = with_steam (fun () ->\n" + indent(body, "  ") + ")"
        if lang == "haskell":
            imports = ""
            if "when (" in body:
                imports += "import Control.Monad (when)\n"
            if "withCString" in body:
                imports += "import Foreign.C.String (withCString)\n"
            if write:
                imports += "import System.Environment (lookupEnv)\n"
                body = 'apply <- lookupEnv "OPENSTEAMWORKS_EXAMPLE_APPLY"\n' + body
            return imports + "import Steam\n\nmain :: IO ()\nmain = withSteam $ do\n" + indent(body, "  ")
        if lang == "ada":
            types = {"i32": "int", "u32": "unsigned", "u64": "unsigned_long_long", "u8": "unsigned_char"}
            decls = "".join(f"   {var(lang, n)} : {types[t]};\n" for n, t in self.locals.items())
            return (
                ("with Ada.Environment_Variables;\n" if write else "")
                + ADA
                + "procedure Main is\n"
                + decls
                + """begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
"""
                + indent(body, "      ")
                + """
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;"""
            )
        declarations = "".join(
            f"  integer(c_int{t[1:]}_t) :: {var(lang, n)}\n" for n, t in self.locals.items()
        )
        if write:
            declarations += "  character(8) :: apply\n"
            body = 'call get_environment_variable("OPENSTEAMWORKS_EXAMPLE_APPLY", apply)\n' + body
        return (
            FORT
            + declarations
            + """
  if (Init() /= 0) then
    print '(a)', steam_text(Error())
    error stop
  end if
"""
            + indent(body, "  ")
            + "\n  call Shutdown()\nend program"
        )
