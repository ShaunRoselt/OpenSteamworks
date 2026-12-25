"""Offline contract, generated bindings and native ABI tests."""

import ctypes as c
import os
import sys
import unittest
from pathlib import Path
from unittest.mock import patch, Mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "python"))
import opensteamworks as sdk


class SteamAPI(unittest.TestCase):
    def test_entry_point(self):
        raw = Mock()
        raw.Init.return_value = 0
        raw.ISteamFriends_GetPersonaName.return_value = "Zoë"
        raw.ISteamFriends_GetFriendCount.return_value = 2
        raw.Poll.return_value = 0
        with patch.object(sdk, "load", return_value=raw), patch.dict(os.environ):
            os.environ.pop("SteamAppId", None)
            steam = sdk.Steam
            with steam.Session.Init(480):
                self.assertEqual(os.environ["SteamAppId"], "480")
                self.assertIs(steam.Session.Raw, raw)
                self.assertEqual(steam.Session.Friends.GetPersonaName(), "Zoë")
                self.assertEqual(steam.Session.Friends.GetFriendCount(), 2)
                raw.ISteamFriends_GetFriendCount.assert_called_once_with(4)
                self.assertEqual(steam.Session.RunCallbacks(), [])
                with self.assertRaises(RuntimeError):
                    steam.Session.Init()
            self.assertNotIn("SteamAppId", os.environ)
            with self.assertRaises(RuntimeError):
                steam.Session.Friends.GetPersonaName()
            steam.Session.Shutdown()
            raw.Shutdown.assert_called_once()
            raw.Init.return_value = 1
            with self.assertRaises(RuntimeError):
                steam.Session.Init(481)
            self.assertNotIn("SteamAppId", os.environ)

    def test_independent_calls(self):
        with patch("opensteamworks.steam.web") as web:
            sdk.Steam.Web.Utils.GetServerInfo()
            web.assert_called_once_with(sdk.routes["ISteamWebAPIUtil_GetServerInfo_v1"])
        with patch.object(sdk.Steam.Protocol, "Open") as worker:
            sdk.Steam.Protocol.Account("home").Player.GetAvatarFrame({"language": "english"})
            worker.return_value.request.assert_called_once_with(
                {
                    "account": "home",
                    "method": "Player.GetAvatarFrame",
                    "params": {"language": "english"},
                    "confirm": False,
                }
            )


class SDK(unittest.TestCase):
    def setUp(self):
        self.raw = sdk.load()

    def test_game_helpers_before_startup(self):
        self.assertEqual(self.raw.WaitForPlayerCount(1, 0), -1)
        self.assertEqual(self.raw.WaitForLeaderboard(0, 0), 0)
        self.assertEqual(self.raw.WaitForStatsStored(0), 0)
        self.assertEqual(self.raw.AchievementState(""), -1)
        self.assertEqual(self.raw.FirstSubscribedItem(), 0)
        self.assertEqual(self.raw.CloudWriteNewText("", "data"), 0)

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
        self.assertEqual(
            sdk.results["ISteamUserStats_GetNumberOfCurrentPlayers"],
            sdk.callbacks["NumberOfCurrentPlayers_t"],
        )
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


if __name__ == "__main__":
    unittest.main()
