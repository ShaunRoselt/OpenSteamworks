"""Offline contract, generated bindings and native ABI tests."""

import ctypes as c
import json
import os
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "python"))
import opensteamworks as sdk


class SDK(unittest.TestCase):
    def setUp(self):
        self.raw = sdk.load()

    def test_records(self):
        for record, fields in sdk._api["records"].items():
            size = self.raw.SizeOf(record)
            self.assertGreater(size, 0, record)
            for field in fields:
                if record == "servernetadr_t" or field == "m_szServerName":
                    continue
                off = self.raw.OffsetOf(record, field)
                length = self.raw.FieldSize(record, field)
                self.assertGreaterEqual(off, 0, (record, field))
                self.assertGreater(length, 0)
                self.assertLessEqual(off + length, size)
        self.assertEqual(self.raw.OffsetOf("SteamNetworkingIdentity", "bad"), -1)

    def test_values(self):
        self.assertEqual(self.raw.Version(), 165)
        self.assertEqual(self.raw.Constant("k_UGCQueryHandleInvalid"), 2**64 - 1)
        self.assertEqual(self.raw.ISteamUser_GetSteamID(), 0)
        self.assertIn("not initialized", self.raw.Error())
        identity = c.create_string_buffer(self.raw.SizeOf("SteamNetworkingIdentity"))
        self.raw.SteamNetworkingIdentity_Clear(identity)
        self.raw.SteamNetworkingIdentity_SetSteamID64(identity, 76561198000000001)
        self.assertEqual(self.raw.SteamNetworkingIdentity_GetSteamID64(identity), 76561198000000001)
        with self.assertRaises(OverflowError):
            self.raw.ISteamUGC_GetUserItemVote(2**64)
        self.raw.Shutdown()
        self.raw.Shutdown()

    def test_web(self):
        with self.assertRaises(ValueError):
            sdk.web("GET //some.host/x/v1")
        with self.assertRaises(ValueError):
            sdk.web("GET I/Test/v1", {"key": "x"})
        if os.getenv("LIVE_WEB"):
            self.assertIn("servertime", sdk.web(sdk.routes["ISteamWebAPIUtil_GetServerInfo_v1"]))

    def test_parity(self):
        api = sdk._api
        self.assertEqual(api, json.loads((ROOT / "javascript/api.json").read_text()))
        self.assertEqual(len(api["results"]), 81)
        self.assertEqual(len(api["callbacks"]), 196)
        paths = json.loads((ROOT / "web/routes.json").read_text())
        self.assertEqual(api["routes"], {k.replace("/", "_"): v[0] + " " + k for k, v in paths.items()})
        for folder, ext in [
            ("cpp", "h"),
            ("go", "go"),
            ("rust", "rs"),
            ("delphi", "pas"),
            ("csharp", "cs"),
            ("java", "java"),
            ("lua", "lua"),
        ]:
            base = ROOT / folder
            if folder == "rust":
                base = base / "src"
            text = "\n".join(p.read_text() for p in base.rglob("*." + ext) if "obj" not in p.parts)
            missing = [
                k
                for k in list(api["functions"]) + list(api["tickets"]) + list(api["routes"])
                if k not in text
            ]
            self.assertFalse(missing, (folder, missing[:5]))


if __name__ == "__main__":
    unittest.main()
