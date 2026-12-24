"""SDK-free API checks for public continuous integration."""

import json
import re
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
API = json.loads((ROOT / "javascript/api.json").read_text(encoding="utf-8"))
ROUTES = json.loads((ROOT / "web/routes.json").read_text(encoding="utf-8"))


class Contract(unittest.TestCase):
    def test_schema(self):
        self.assertEqual(
            API, json.loads((ROOT / "python/opensteamworks/api.json").read_text(encoding="utf-8"))
        )
        self.assertEqual(len(API["results"]), 81)
        self.assertEqual(len(API["callbacks"]), 196)
        self.assertEqual(len(API["tickets"]), 12)
        self.assertGreaterEqual(len(ROUTES), 212)
        self.assertEqual(API["routes"], {k.replace("/", "_"): v[0] + " " + k for k, v in ROUTES.items()})
        for call, callback in API["results"].items():
            self.assertEqual(API["functions"][call][0], "u64", call)
            self.assertIn(callback, API["callbacks"].values())
        for route, (verb, host, fields) in ROUTES.items():
            self.assertRegex(route, r"^[A-Za-z0-9_]+/[A-Za-z0-9_]+/v[0-9]+$")
            self.assertIn(verb, ("GET", "POST"))
            self.assertIn(host, ("public", "partner"))
            for name, kind, required in fields:
                self.assertIsInstance(required, bool)

    def test_generated_symbols(self):
        # Managed language adapters use their runtime's generated bindings.
        expected = set(API["functions"]) | set(API["tickets"]) | set(API["routes"])
        for pattern in [
            "cpp/*.h",
            "rust/src/bindings.rs",
            "go/*/bindings.go",
            "delphi/OpenSteamworks*.pas",
            "pascal/OpenSteamworks*.pas",
            "csharp/*.cs",
            "java/src/main/java/org/opensteamworks/*.java",
            "lua/*.lua",
            "ruby/api.rb",
            "php/Signatures.php",
            "nim/osw*.nim",
            "zig/opensteamworks.zig",
            "odin/*/bindings.odin",
            "julia/src/bindings.jl",
            "crystal/src/*.cr",
            "d/source/opensteamworks/*.d",
            "dart/lib/src/bindings.dart",
            "haxe/OpenSteamworks.hx",
            "gdscript/Steam*.*",
            "javascript/api.d.ts",
        ]:
            with self.subTest(pattern=pattern):
                text = "\n".join(
                    p.read_text(encoding="utf-8") for p in ROOT.glob(pattern) if p.suffix != ".uid"
                )
                symbols = {
                    x.removeprefix("osw_").removeprefix("WEB_") for x in re.findall(r"\b[a-zA-Z_]\w*", text)
                }
                if pattern in ("javascript/api.d.ts", "haxe/OpenSteamworks.hx"):
                    ids = set(API["callbacks"])
                    results = text.split("Results {", 1)[-1].split("}", 1)[0]
                    self.assertEqual(set(re.findall(r"\bISteam\w+", results)), set(API["results"]))
                else:
                    ids = {"CB_" + name for name in API["callbacks"]} | {
                        "Result_" + name for name in API["results"]
                    }
                missing = (expected | ids) - symbols
                self.assertFalse(missing, (pattern, sorted(missing)[:5]))

    def test_abi_names(self):
        header = (ROOT / "cpp/opensteamworks.h").read_text()
        names = re.findall(r"\bosw_(\w+)\(", header)
        self.assertEqual(len(names), len(set(names)))
        self.assertEqual(set(names), set(API["functions"]))
        for pattern in ("cpp/tickets.h", "cpp/web.h"):
            text = (ROOT / pattern).read_text()
            self.assertEqual(12 if "tickets" in pattern else 7, len(re.findall(r"\bosw_(\w+)\(", text)))


if __name__ == "__main__":
    unittest.main()
