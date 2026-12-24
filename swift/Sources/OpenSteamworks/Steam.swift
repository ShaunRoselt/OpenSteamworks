@_exported import COpenSteamworks

public enum SteamError: Error {
    case initialization(String)
    case invalidParameters
    case http(Int32)
}

public func withSteam<T>(_ body: () throws -> T) throws -> T {
    guard osw_Init() == 0 else {
        throw SteamError.initialization(String(cString: osw_Error()))
    }
    defer { osw_Shutdown() }
    return try body()
}

public func pump(_ handler: (Int32, UInt64, Bool, UnsafeRawBufferPointer) -> Void) {
    osw_RunFrame()
    while true {
        let id = osw_Poll()
        if id == 0 { break }
        let payload = UnsafeRawBufferPointer(start: osw_EventData(), count: Int(osw_EventSize()))
        handler(id, osw_EventCall(), osw_EventFailed() != 0, payload)
    }
}

public func request(_ route: String, fields: [String: String] = [:],
                    key: String = "", partner: Bool = false) throws -> [UInt8] {
    guard let req = osw_WebCreate(partner ? 1 : 0, key) else { throw SteamError.invalidParameters }
    defer { osw_WebFree(req) }
    for (name, value) in fields {
        guard osw_WebAdd(req, name, value) != 0 else { throw SteamError.invalidParameters }
    }
    let status = osw_WebSend(req, route)
    guard (200...299).contains(status) else { throw SteamError.http(status) }
    return Array(UnsafeRawBufferPointer(start: osw_WebData(req), count: Int(osw_WebSize(req))))
}
