# Python

Install using `python -m pip install ./python` from the checkout. Python 3.10 or newer is required. The Web API uses only the standard library.

```python
import opensteamworks as steam
print(steam.web(steam.routes["ISteamWebAPIUtil_GetServerInfo_v1"]))
```

For the client, build the native library and set `OPENSTEAMWORKS_LIBRARY` to its absolute path. Set your development App ID or launch from Steam.

```python
import opensteamworks as steam
with steam.Session() as session:
    print(session.raw.ISteamFriends_GetPersonaName())
    print(session.raw.ISteamUser_GetSteamID())
    for event in session.poll():
        print(event.id, event.call, len(event.data))
```

Call `poll()` in each game tick. Use ctypes buffers for out parameters. The raw bindings accept Python strings for UTF-8 inputs and integers for 64-bit IDs.

Use `web(route, fields, key=..., partner=True)` only on a trusted server for publisher methods. Use `raw=True` to receive bytes. For an explicitly managed low-level session call `load()` instead of `Session()`.
