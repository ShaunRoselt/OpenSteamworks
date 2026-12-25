when defined(windows):
  const lib = "opensteamprotocol.dll"
elif defined(macosx):
  const lib = "libopensteamprotocol.dylib"
else:
  const lib = "libopensteamprotocol.so"

{.push cdecl, dynlib: lib.}
proc startWorker*(): pointer {.importc: "osw_ProtocolOpen".}
proc send(client: pointer, json: cstring): cstring {.importc: "osw_ProtocolRequest".}
proc closeWorker*(client: pointer) {.importc: "osw_ProtocolClose".}
{.pop.}

proc request*(client: pointer, json: string): string = $send(client, json.cstring)

let Steam* = (Protocol: (Open: startWorker, Request: request, Close: closeWorker),)
