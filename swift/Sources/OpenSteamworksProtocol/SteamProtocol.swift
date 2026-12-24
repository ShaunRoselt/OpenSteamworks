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
