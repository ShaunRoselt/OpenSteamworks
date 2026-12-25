"""The Steam entry point. Native and protocol resources are opened on demand."""

import json
import re
from pathlib import Path
from types import SimpleNamespace
from functools import partial

from . import Session, SteamProtocol, load, routes, web, _api

_names = json.loads(Path(__file__).with_name("steam.json").read_text("utf8"))


class _Groups:
    def __init__(self, group, call):
        self._groups = _names[group]
        self._call = call

    def __getattr__(self, key):
        if key not in self._groups:
            raise AttributeError(key)
        value = SimpleNamespace(
            **{op: partial(self._call, target) for op, target in self._groups[key].items()}
        )
        setattr(self, key, value)
        return value


class _Session(_Groups):
    _session = None

    def __init__(self):
        super().__init__("Session", self._invoke)
        for name in _api["functions"]:
            if "_" not in name and name not in {"Init", "InitServer", "Shutdown"}:
                setattr(self, name, partial(self._invoke, name))

    def Init(self, app_id=None, **options):
        if self._session and not self._session.closed:
            raise RuntimeError("Steam session already open")
        self._session = Session(app_id, **options)
        return self._session

    def InitServer(self, ip, game_port, query_port, mode, version):
        return self.Init(server=(ip, game_port, query_port, mode, version))

    @property
    def Raw(self):
        if not self._session or self._session.closed:
            raise RuntimeError("Call Steam.Session.Init first")
        return self._session.raw

    def _invoke(self, key, *args):
        if key == "ISteamFriends_GetFriendCount" and not args:
            args = (4,)
        if key in {"Version", "IsSteamRunning", "RestartAppIfNecessary", "GetSteamInstallPath", "Error"} and (
            not self._session or self._session.closed
        ):
            return getattr(load(), key)(*args)
        return getattr(self.Raw, key)(*args)

    def RunCallbacks(self):
        if self._session is None or self._session.closed:
            raise RuntimeError("Call Steam.Session.Init first")
        return list(self._session.poll())

    def Shutdown(self):
        if self._session:
            self._session.close()
            self._session = None


class _Web(_Groups):
    Request = staticmethod(web)

    def __init__(self):
        super().__init__("Web", lambda key, *args, **kwargs: web(routes[key], *args, **kwargs))


class _Account(_Groups):
    def __init__(self, owner, label=None):
        super().__init__("Protocol", self._invoke)
        self._owner = owner
        self._label = label

    def Request(self, request):
        if self._label is not None:
            request = dict(request, account=self._label)
        return self._owner.Open().request(request)

    def _invoke(self, method, params=None, *, confirm=False):
        return self.Request(dict(method=method, params={} if params is None else params, confirm=confirm))

    def Catalog(self, service=None):
        return self.Request({"method": "catalog", **({"service": service} if service else {})})

    def Describe(self, operation):
        return self.Request({"method": "describe", "operation": operation})

    def App(self, app_id):
        return self.Request({"method": "app", "appId": app_id})

    def Connect(self, mode="qr"):
        return self.Request(dict(method="connect", mode=mode))

    def Status(self):
        return self.Request(dict(method="status"))

    def Disconnect(self):
        return self.Request(dict(method="disconnect"))


class _Protocol(_Account):
    _client = None

    def __init__(self):
        super().__init__(self)

    def Open(self):
        if self._client is None or self._client.process.stdin.closed:
            self._client = SteamProtocol()
        return self._client

    def Close(self):
        if self._client is not None:
            self._client.close()
            self._client = None

    def Account(self, name):
        if not isinstance(name, str) or not re.fullmatch(r"[A-Za-z0-9_-]{1,64}", name):
            raise ValueError("Invalid account label")
        return _Account(self, name)


Steam = SimpleNamespace(Session=_Session(), Web=_Web(), Protocol=_Protocol())
