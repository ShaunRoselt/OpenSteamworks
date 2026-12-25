import CSteamProtocol

public final class SteamProtocol {
    private let handle: UnsafeMutableRawPointer

    public init?() {
        guard let handle = osw_ProtocolOpen() else { return nil }
        self.handle = handle
    }

    public func request(_ json: String) -> String {
        String(cString: osw_ProtocolRequest(handle, json))
    }

    deinit { osw_ProtocolClose(handle) }
}

public struct SteamClientAPI: Sendable {
    public let `Protocol` = Operations()

    public struct Operations: Sendable {
        public func Open() -> SteamProtocol? { SteamProtocol() }
        public func Request(_ client: SteamProtocol, _ json: String) -> String {
            client.request(json)
        }
    }
}

public let Steam = SteamClientAPI()
