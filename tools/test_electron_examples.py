"""Exercise the Electron windows on Linux against a freshly built, isolated Steam fixture."""

import argparse
import os
import subprocess

from test_games import EXPECTED, OUT, ROOT, build


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--with-clock", action="store_true", help="Also query the public Steam clock")
    args = parser.parse_args()
    build()
    checks = {"version": ["165"], "player": ["Zoë"], **EXPECTED}
    if args.with_clock:
        checks["time"] = []
    env = os.environ.copy()
    env.update(OPENSTEAMWORKS_LIBRARY=str(OUT / "libopensteamworks.so"), SteamAppId="4294967294")
    env.pop("ELECTRON_RUN_AS_NODE", None)
    for language in ("javascript", "typescript"):
        entry = ROOT / language / "examples/frameworks/electron/main.mjs"
        for view in ("vanilla", "react", "vue", "svelte"):
            for lesson, expected in checks.items():
                env.update(OPENSTEAMWORKS_LESSON=lesson, OPENSTEAMWORKS_RENDERER=view)
                result = subprocess.run(
                    [env.get("ELECTRON", "electron"), entry, "--check"],
                    env=env,
                    cwd=ROOT,
                    capture_output=True,
                    encoding="utf-8",
                    timeout=40,
                )
                output = "".join(result.stdout.split())
                if result.returncode or not output or any(value not in output for value in expected):
                    raise RuntimeError(f"{language}/{view}/{lesson} failed\n{result.stdout}\n{result.stderr}")
            print(language, view, len(checks), "passed", flush=True)


if __name__ == "__main__":
    main()
