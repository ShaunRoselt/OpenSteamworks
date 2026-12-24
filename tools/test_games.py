"""Build a Linux offline Steam fixture and check the game lesson adapters."""

import argparse
import ctypes as c
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

from lessons import GAMES

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "build/mock"


def build():
    OUT.mkdir(parents=True, exist_ok=True)
    # Several bindings eagerly resolve the complete native surface on startup.
    # Give unrelated exports inert bodies and use the real helpers for the lessons.
    source = (ROOT / "tests/game_runtime.cpp").read_text(encoding="utf8") + (
        ROOT / "native/game_helpers.inc"
    ).read_text(encoding="utf8")
    implemented = set(re.findall(r"^(?:const )?\w+\*? (osw_\w+)\(", source, re.M))
    lines = ['#include "game_runtime.cpp"']
    for line in (ROOT / "cpp/opensteamworks.h").read_text().splitlines():
        match = re.search(r" (osw_\w+)\(", line)
        if match and match[1] not in implemented:
            lines.append(line[:-1] + (" {}" if line.startswith("OSW void ") else " { return {}; }"))
    cpp = OUT / "fixture.cpp"
    cpp.write_text("\n".join(lines) + "\n", encoding="utf8")
    binary = OUT / "libopensteamworks.so"
    subprocess.run(
        [
            os.getenv("CXX", "c++"),
            "-std=c++23",
            "-shared",
            "-fPIC",
            "-I",
            ROOT / "tests",
            "-I",
            Path(os.environ["STEAMWORKS_SDK"]) / "public",
            cpp,
            "-o",
            binary,
        ],
        check=True,
    )
    return c.CDLL(str(binary))


def check(dll):
    dll.osw_CloudWriteNewText.restype = dll.osw_WaitForStatsStored.restype = c.c_uint8
    dll.osw_CloudReadText.restype = c.c_char_p
    name = b"example.txt"
    assert dll.osw_CloudWriteNewText(name, b"a" * 65537) == 0
    assert dll.osw_CloudWriteNewText(name, b"save") == 1
    assert dll.osw_CloudWriteNewText(name, b"overwrite") == 0
    assert dll.osw_CloudReadText(name) == b"save"
    assert dll.osw_AchievementState(b"unknown") == -1
    assert dll.osw_DlcAppIdAt(-1) == 0
    dll.osw_ISteamUserStats_GetNumberOfCurrentPlayers.restype = c.c_uint64
    dll.osw_WaitForPlayerCount.argtypes = [c.c_uint64, c.c_uint32]
    get = dll.osw_ISteamUserStats_GetNumberOfCurrentPlayers
    assert dll.osw_WaitForPlayerCount(0, 0) == -1
    assert dll.osw_WaitForPlayerCount(get() + 1, 0) == -1
    assert dll.osw_WaitForPlayerCount(get(), 0) == 123
    assert dll.osw_WaitForPlayerCount(1, 0) == -1
    assert dll.osw_WaitForStatsStored(0) == 0


EXPECTED = {
    "achievements": ["Achievements:8", "StateofACH_WIN_ONE_GAME:0"],
    "leaderboards": ["Entries:37"],
    "cloud": ["Files:0"],
    "presence": ["Activekeys:0"],
    "workshop": ["PublishedfileID:76561198000000001", "Stateflags:5"],
    "friends": ["Zoë"],
    "dlc": ["FirstDLCAppID:42"],
    "language": ["german", "english"],
    "battery": ["Battery:255"],
    "players": ["Currentplayers:123"],
}
APPLIED = {
    "achievements": ["Storeconfirmed:1"],
    "leaderboards": ["Globalrank:12"],
    "cloud": ["level=3"],
    "presence": ["Published:1", "Cleared:1"],
}


def run_examples(language):
    env = os.environ.copy()
    # Avoid inheriting an actual Steam game identity. Each example is a new process.
    env.pop("SteamAppId", None)
    for lesson in GAMES:
        key = lesson.command
        cmd = [
            sys.executable,
            ROOT / "tools/example.py",
            language,
            key,
            "--lib-dir",
            OUT,
            "--app-id",
            "4294967294",
        ]
        for write in [False, True] if lesson.writes else [False]:
            # Only reach --apply after matching the fixture's response and shutdown marker.
            result = subprocess.run(
                [*cmd, *(["--apply"] if write else [])],
                env=env,
                cwd=ROOT,
                stdout=subprocess.PIPE,
                stderr=subprocess.STDOUT,
                encoding="utf-8",
                errors="replace",
                timeout=180,
            )
            output = "".join(result.stdout.split())
            checks = ["Closed", *EXPECTED[key], *(APPLIED[key] if write else [])]
            if (
                result.returncode
                or any(value not in output for value in checks)
                or (not write and any(value in output for value in APPLIED.get(key, [])))
            ):
                raise RuntimeError(f"{language} {key} (apply={write}) failed\n{result.stdout}")
        print(language, key, "passed", flush=True)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("languages", nargs="*", help="Optional language folders, e.g. python javascript")
    parser.add_argument(
        "--lib-dir", type=Path, default=ROOT / "build", help="Directory with the built Web component"
    )
    args = parser.parse_args()
    check(build())
    print("Offline game helper checks passed.")
    if args.languages:
        shutil.copy2(args.lib_dir / "libopensteamweb.so", OUT)
        for language in args.languages:
            run_examples(language)
