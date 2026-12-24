"""Refresh public Steam Web API metadata. No key or endpoint responses are stored."""

import argparse
import concurrent.futures
import json
import os
import re
import urllib.request
from html import unescape
from pathlib import Path
from time import sleep

ROOT = Path(__file__).resolve().parents[1]
CACHE = Path(os.environ.get("XDG_CACHE_HOME", Path.home() / ".cache")) / "opensteamworks" / "web"
CACHE.mkdir(parents=True, exist_ok=True)
BASE = "https://partner.steamgames.com/doc/webapi/"


def get(url, file):
    target = CACHE / file
    if not target.exists() or os.getenv("REFRESH"):
        for retry in range(3):
            try:
                with urllib.request.urlopen(url, timeout=30) as response:
                    body = response.read()
                target.write_bytes(body)
                break
            except OSError:
                if retry == 2:
                    raise
                sleep(2)
    return target.read_text()


def page(name):
    doc = get(BASE + name + "?l=english", name + ".html")
    return doc.split('class="documentation_bbcode">', 1)[-1]


def clean(s):
    return unescape(re.sub("<[^>]*>", "", s)).strip()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--catalog", type=Path, help="Additional local GetSupportedAPIList JSON, for private builds"
    )
    parser.add_argument("--refresh", action="store_true", help="Update the public metadata cache")
    args = parser.parse_args()
    if args.refresh:
        os.environ["REFRESH"] = "1"
    docs = sorted(
        set(
            re.findall(
                "/doc/webapi/(I[A-Za-z0-9_]+)",
                get(BASE + "ISteamRemoteStorage?l=english", "ISteamRemoteStorage.html"),
            )
        )
    )
    registry = {}
    public = json.loads(
        get("https://api.steampowered.com/ISteamWebAPIUtil/GetSupportedAPIList/v1/", "public.json")
    )
    if args.catalog:
        extra = json.loads(args.catalog.read_text())["apilist"]["interfaces"]
        public["apilist"]["interfaces"].extend(extra)
    for interface in public["apilist"]["interfaces"]:
        for fn in interface["methods"]:
            k = f"{interface['name']}/{fn['name']}/v{fn['version']}"
            registry[k] = [
                fn["httpmethod"],
                "public",
                [[p["name"], p["type"], not p["optional"]] for p in fn["parameters"]],
            ]
    print("Discovery:", len(registry))
    with concurrent.futures.ThreadPoolExecutor(4) as pool:
        for name, doc in zip(docs, pool.map(page, docs)):
            n = 0
            for block in re.split('<div class="bb_code http">', doc)[1:]:
                url, _, rest = block.partition("</div>")
                match = re.search(
                    r"(GET|POST|PUT|DELETE)\s+https?://([^/]+)/([^/\s]+)/([^/\s]+)/v(\d+)", clean(url), re.I
                )
                if not match:
                    raise ValueError("Unexpected route in " + name)
                verb, host, interface, method, version = match.groups()
                k = f"{interface}/{method}/v{int(version)}"
                params = []
                for row in rest.split("<h2")[0].split("</table>")[0].split("<tr>"):
                    cols = [clean(s) for s in re.findall(r"<td.*?>(.*?)</td>", row, re.S)]
                    if len(cols) >= 3:
                        params.append([cols[0], cols[1], "✔" in cols[2]])
                registry[k] = [verb.upper(), "partner" if "partner" in host else "public", params]
                n += 1
            print(
                name,
                n,
                doc.count("https://partner.steam-api.com/") + doc.count("https://api.steampowered.com/"),
            )
    for k, v in list(registry.items()):
        if k.startswith("ISteamMicroTxn/"):
            registry[k.replace("ISteamMicroTxn/", "ISteamMicroTxnSandbox/")] = v
    for method in ("GetSupportedAPIList", "GetServerInfo"):
        registry["ISteamWebAPIUtil/" + method + "/v1"][1] = "public"
    for k, (verb, host, fields) in registry.items():
        if verb not in {"GET", "POST"} or not re.fullmatch(r"[A-Za-z0-9_]+/[A-Za-z0-9_]+/v[0-9]+", k):
            raise ValueError("Unexpected endpoint metadata")
    if len(registry) < 212:
        raise ValueError("Incomplete documentation or discovery response")
    (ROOT / "web/routes.json").write_text(json.dumps(dict(sorted(registry.items())), indent=2) + "\n")
    print("Merged:", len(registry))


if __name__ == "__main__":
    main()
