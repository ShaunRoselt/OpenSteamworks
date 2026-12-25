import json
import os

from opensteamworks import Steam

with Steam.Protocol.Open():
    print(json.dumps(Steam.Protocol.Catalog("PublishedFile")))
    print(json.dumps(Steam.Protocol.Describe("PublishedFile.Vote")))
    print(json.dumps(Steam.Protocol.Catalog("GameServerClient")))
    if os.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1":
        print(json.dumps(Steam.Protocol.Connect("anonymous")))
        print(json.dumps(Steam.Protocol.App(480)))
