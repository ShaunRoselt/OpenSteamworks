"""Bindings for Steamworks. Initialize and poll on a single application thread."""

import ctypes as c
import json
import os
import re
import sys
from http.client import HTTPSConnection
from pathlib import Path
from typing import TYPE_CHECKING, NamedTuple
from urllib.parse import urlencode

from .protocol import SteamProtocol as SteamProtocol

if TYPE_CHECKING:
    from .native import Native, Tickets
_api = json.loads(Path(__file__).with_name("api.json").read_text())
routes = _api["routes"]
callbacks = _api["callbacks"]
results = _api["results"]
_types = dict(
    void=None,
    ptr=c.c_void_p,
    str=c.c_char_p,
    u8=c.c_uint8,
    i8=c.c_int8,
    u16=c.c_uint16,
    i16=c.c_int16,
    i32=c.c_int32,
    u32=c.c_uint32,
    u64=c.c_uint64,
    i64=c.c_int64,
    f32=c.c_float,
    f64=c.c_double,
    iptr=c.c_ssize_t,
)


class Event(NamedTuple):
    id: int
    call: int
    failed: bool
    data: bytes


def _wrap(fn, ret, params):
    fn.restype = _types[ret]
    fn.argtypes = [_types[t] for _, t in params]

    def invoke(*args):
        if len(args) != len(params):
            raise TypeError(f"{fn.__name__} expects {len(params)} arguments")
        values = []
        for (name, t), v in zip(params, args):
            if t == "str" and v is not None:
                if "\0" in v:
                    raise ValueError(name)
                v = v.encode()
            if t in ("i64", "u64") and (not isinstance(v, int) or _types[t](v).value != v):
                raise OverflowError(name)
            values.append(v)
        out = fn(*values)
        return out.decode() if ret == "str" and out is not None else out

    return invoke


def tickets(library) -> "Tickets":
    lib = c.CDLL(str(library))
    for name, (ret, args) in _api["tickets"].items():
        setattr(lib, name, _wrap(getattr(lib, "osw_" + name), ret, args))
    return lib


def load(library=None) -> "Native":
    file = {
        "linux": "libopensteamworks.so",
        "win32": "opensteamworks.dll",
        "darwin": "libopensteamworks.dylib",
    }[sys.platform]
    path = (
        library or os.getenv("OPENSTEAMWORKS_LIBRARY") or Path(__file__).resolve().parents[2] / "build" / file
    )
    lib = c.CDLL(str(path))
    for name, (ret, args) in _api["functions"].items():
        setattr(lib, name, _wrap(getattr(lib, "osw_" + name), ret, args))
    if lib.Version() != 165:
        raise RuntimeError("Expected OpenSteamworks for SDK 1.65")
    return lib


class Session:
    def __init__(self, app_id=None, *, library=None, server=None):
        self.raw = load(library)
        self._temporary_app_id = None
        if app_id is not None:
            if not 0 < app_id <= 0xFFFFFFFF or os.environ.get("SteamAppId", str(app_id)) != str(app_id):
                raise ValueError("Invalid or mismatched SteamAppId")
            if "SteamAppId" not in os.environ:
                self._temporary_app_id = os.environ["SteamAppId"] = str(app_id)
        try:
            status = self.raw.InitServer(*server) if server else self.raw.Init()
            if status:
                raise RuntimeError(self.raw.Error())
            self.closed = False
        except BaseException:
            self._restore_app_id()
            raise

    def _restore_app_id(self):
        if self._temporary_app_id is not None and os.environ.get("SteamAppId") == self._temporary_app_id:
            os.environ.pop("SteamAppId", None)
        self._temporary_app_id = None

    def poll(self):
        if self.closed:
            raise RuntimeError("Steam session closed")
        raw = self.raw
        raw.RunFrame()
        while not self.closed and (event_id := raw.Poll()):
            size = raw.EventSize()
            yield Event(
                event_id,
                raw.EventCall(),
                bool(raw.EventFailed()),
                c.string_at(raw.EventData(), size) if size else b"",
            )

    def close(self):
        if not self.closed:
            self.closed = True
            try:
                self.raw.Shutdown()
            finally:
                self._restore_app_id()

    def __enter__(self):
        return self

    def __exit__(self, *args):
        self.close()


def web(route, fields=None, *, key=None, partner=False, raw=False):
    if not re.fullmatch(r"(GET|POST) [a-zA-Z0-9_]+/[a-zA-Z0-9_]+/v[0-9]+", route):
        raise ValueError("Invalid Steam route")
    if any(k.lower() == "key" for k in fields or {}):
        raise ValueError("Pass key separately")
    method, endpoint = route.split()
    conn = HTTPSConnection("partner.steam-api.com" if partner else "api.steampowered.com", timeout=30)
    params = urlencode(fields or {}, doseq=True)
    path = "/" + endpoint + "/" + ("?" + params if params and method == "GET" else "")
    headers = {"x-webapi-key": key} if key else {}
    if method == "POST":
        headers["Content-Type"] = "application/x-www-form-urlencoded"
    try:
        conn.request(method, path, params if method == "POST" else None, headers)
        res = conn.getresponse()
        if not 200 <= res.status < 300:
            raise RuntimeError(f"{endpoint} HTTP {res.status}")
        body = res.read()
        return body if raw else json.loads(body)
    finally:
        conn.close()


# The entry point wraps the session and request functions defined above.
from .steam import Steam as Steam
