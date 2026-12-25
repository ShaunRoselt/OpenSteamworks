extends RefCounted

static func Open():
    return load("res://SteamProtocol.gd").new()

static func Request(client, command: Dictionary) -> Dictionary:
    return client.request(command)

static func Close(client):
    client.close()

var _pipes: Dictionary

func _init():
    var node = OS.get_environment("OPENSTEAMWORKS_NODE")
    var worker = OS.get_environment("OPENSTEAMWORKS_PROTOCOL_WORKER")
    if node.is_empty(): node = "node"
    if worker.is_empty(): worker = "protocol/worker.mjs"
    _pipes = OS.execute_with_pipe(node, ["--", worker], true)

func request(command: Dictionary) -> Dictionary:
    if _pipes.is_empty():
        return {"ok": false, "error": {"code": "closed"}}
    var channel = _pipes["stdio"]
    channel.store_line(JSON.stringify(command))
    channel.flush()
    var result = JSON.parse_string(channel.get_line())
    if result is Dictionary:
        return result
    return {"ok": false, "error": {"code": "transport"}}

func close():
    if not _pipes.is_empty():
        _pipes["stdio"].close()
        _pipes["stderr"].close()
        _pipes.clear()
