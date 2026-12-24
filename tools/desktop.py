"""Configure the local Steamworks SDK and build the desktop examples' dependencies."""

import argparse
import os
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def setup(sdk, build):
    sdk = sdk.expanduser().resolve()
    if not (sdk / "public/steam/steam_api_flat.h").is_file():
        raise SystemExit(f"Select the extracted sdk directory containing public/steam. Checked {sdk}")
    if not shutil.which("cmake") or not shutil.which("ctest"):
        raise SystemExit("Install current CMake with command-line tools and reopen your terminal.")
    flags = ["-DCMAKE_BUILD_TYPE=Release", f"-DSTEAMWORKS_SDK={sdk}"]
    if sys.platform == "win32":
        manager = shutil.which("vcpkg")
        root = os.environ.get("VCPKG_ROOT") or os.environ.get("VCPKG_INSTALLATION_ROOT")
        if root or manager:
            base = Path(root) if root else Path(manager).parent
            flags.extend(["-A", "x64", f"-DCMAKE_TOOLCHAIN_FILE={base / 'scripts/buildsystems/vcpkg.cmake'}"])
    try:
        subprocess.run(["cmake", "-S", ROOT, "-B", build, *flags], check=True)
    except subprocess.CalledProcessError:
        print("If CMake reports missing HTTPS development files, install them and run this command again.")
        if sys.platform == "win32":
            print("In the x64 developer terminal run vcpkg install curl[core,ssl]:x64-windows")
        elif sys.platform == "darwin":
            print("Install the command-line developer tools with xcode-select --install")
        else:
            print("Debian or Ubuntu: sudo apt install build-essential cmake libcurl4-openssl-dev")
            print("Fedora: sudo dnf install gcc-c++ cmake libcurl-devel")
            print("Arch: sudo pacman -S --needed base-devel cmake curl")
        raise
    subprocess.run(["cmake", "--build", build, "--config", "Release"], check=True)
    subprocess.run(["ctest", "--test-dir", build, "-C", "Release", "--output-on-failure"], check=True)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sdk", type=Path, help="Path to the extracted sdk directory")
    args = parser.parse_args()
    try:
        setup(args.sdk, ROOT / "build")
    except subprocess.CalledProcessError as e:
        sys.exit(e.returncode)
