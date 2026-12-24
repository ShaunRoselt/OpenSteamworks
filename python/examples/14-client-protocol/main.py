import json
import os

from opensteamworks.protocol import SteamProtocol

with SteamProtocol() as steam:
    print(json.dumps(steam.request({"method": "info"})))
    if os.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
        print(json.dumps(steam.request({"method": "connect", "mode": "anonymous"})))
        print(json.dumps(steam.request({"method": "app", "appId": 480})))
