"""Language spelling of the same generated Steam paths."""

import re
from steam_api import FUNCTIONS, sdk_name
from steam_systems import WEB_OPS


def spelling(lang, path):
    parts = path.split(".")
    if lang == "crystal":
        parts[-1] = re.sub(r"(?<=[a-z0-9])(?=[A-Z])|(?<=[A-Z])(?=[A-Z][a-z])", "_", parts[-1]).lower()
        return "::".join(parts[:-1]) + "." + parts[-1]
    if lang == "php":
        return "Steam::$" + "->".join(parts[1:])
    if lang == "clojure":
        return "Steam$" + "$".join(parts[1:-1]) + "/" + parts[-1]
    if lang == "perl":
        return "::".join(parts)
    if lang == "ocaml":
        parts[-1] = parts[-1][:1].lower() + parts[-1][1:]
        return ".".join(parts)
    if lang == "haskell":
        return "Steam.s" + "_".join(parts)[1:]
    if lang == "fortran":
        return "_".join(parts)
    return path


def method(lang, key):
    return spelling(lang, "Steam.Session." + sdk_name(key))


def extra(lang, code):
    # Handle the resource management around the generated lesson body.
    if lang == "lua55":
        code = code.replace(
            'local steam = require("opensteamworks")', 'local Steam = require("SteamAPI")'
        ).replace(
            'local steam <close> = require("steam").start()',
            'local Steam = require("SteamAPI")\nlocal session <close> = Steam.Session.Open()',
        )
    if lang == "perl":
        code = code.replace("use OpenSteamworks;", "use Steam;").replace(
            "OpenSteamworks::session()", "Steam::Session::Open()"
        )
    if lang == "ada":
        code = code.replace("with OpenSteamworks; use OpenSteamworks;", "with Steam;")
    if lang == "haskell":
        code = code.replace("main = withSteam", "main = Steam.steam_Session_With")
        code = code.replace("import Steam\n", "import Steam\nimport qualified SteamAPI as Steam\n")
    if lang == "fortran":
        code = code.replace("use opensteamworks", "use steam")
    if lang == "common-lisp":
        code = code.replace("(with-steam", "(|Steam.Session.With|")
        code = code.replace(
            "(in-package :opensteamworks)",
            '(load (merge-pathnames "../../steam.lisp" *load-truename*))\n(in-package :opensteamworks)',
        )
    if lang == "ocaml":
        code = code.replace("Steam.osw_", "osw_").replace("with_steam (", "Steam.Session.withSession (")
    keys = {k: method(lang, k) for k in FUNCTIONS}
    keys.update({"Web" + k: spelling(lang, "Steam.Web." + k) for k in WEB_OPS})
    keys["ISteamWebAPIUtil_GetServerInfo_v1"] = spelling(lang, "Steam.Web.Utils.GetServerInfo")
    pref = {
        "lua55": "steam.",
        "perl": "OpenSteamworks::",
        "ada": "",
        "common-lisp": "|",
        "ocaml": "osw_",
        "haskell": "c_",
        "fortran": "",
    }[lang]
    code = re.sub(
        r"(?<![.\w])" + re.escape(pref) + r"(\w+)",
        lambda m: ("|" + keys[m[1]] if lang == "common-lisp" else keys[m[1]]) if m[1] in keys else m[0],
        code,
    )
    if "GetServerInfo" in code or "getServerInfo" in code:
        old, new = {
            "lua55": (
                "Steam.Web.Send(request, Steam.Web.Utils.GetServerInfo)",
                "Steam.Web.Utils.GetServerInfo(request)",
            ),
            "perl": (
                "Steam::Web::Send($request, Steam::Web::Utils::GetServerInfo)",
                "Steam::Web::Utils::GetServerInfo($request)",
            ),
            "ada": (
                "Steam.Web.Send (Request, To_C (Steam.Web.Utils.GetServerInfo))",
                "Steam.Web.Utils.GetServerInfo (Request)",
            ),
            "common-lisp": (
                "(|Steam.Web.Send| request |Steam.Web.Utils.GetServerInfo|)",
                "(|Steam.Web.Utils.GetServerInfo| request)",
            ),
            "fortran": (
                "Steam_Web_Send(request, Steam_Web_Utils_GetServerInfo)",
                "Steam_Web_Utils_GetServerInfo(request)",
            ),
            "ocaml": (
                "Steam.Web.send request Steam.Web.Utils.getServerInfo",
                "Steam.Web.Utils.getServerInfo request",
            ),
            "haskell": (
                "withCString Steam.steam_Web_Utils_GetServerInfo (Steam.steam_Web_Send request)",
                "Steam.steam_Web_Utils_GetServerInfo request",
            ),
        }[lang]
        code = code.replace(old, new)
    if lang == "fortran":
        # Wrap expressions to the standard source line length.
        lines = []
        for line in code.splitlines():
            while len(line) > 125:
                pos = max(line.rfind(", ", 0, 114), line.rfind("(", 0, 114)) + 1
                if pos <= 6:
                    break
                lines.append(line[:pos] + " &")
                line = "      " + line[pos:].lstrip()
            lines.append(line)
        code = "\n".join(lines)
    return code
