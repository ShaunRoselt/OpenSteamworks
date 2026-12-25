import json
import os

from opensteamworks import SteamProtocol

with SteamProtocol() as steam:
    print(json.dumps(steam.request({"method": "catalog", "service": "PublishedFile"})))
    print(json.dumps(steam.request({"method": "describe", "operation": "PublishedFile.Vote"})))
    print(json.dumps(steam.request({"method": "catalog", "service": "GameServerClient"})))
    if os.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
        print(json.dumps(steam.request({"method": "connect", "mode": "anonymous"})))
        print(json.dumps(steam.request({"method": "app", "appId": 480})))
