"""Build a standard Lua or Perl module using the selected native files."""

import argparse
from pathlib import Path

from additional_runner import build_module
from example import ROOT, run


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("language", choices=["lua55", "perl"])
    parser.add_argument("--tickets", action="store_true", help="Build the separate server-only module")
    parser.add_argument("--lib-dir", type=Path, default=ROOT / "build")
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    dest = (args.output or ROOT / "build" / "modules" / args.language).resolve()
    if dest == (ROOT / args.language).resolve():
        parser.error("Choose a separate output directory for the compiled extension")
    dest.mkdir(parents=True, exist_ok=True)
    build_module(run, args.language, ROOT / args.language, dest, args.lib_dir.resolve(), tickets=args.tickets)
    print(dest)


if __name__ == "__main__":
    main()
