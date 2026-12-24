import SwiftUI

@main
struct SwiftUIDemo: App {
    private let result: String

    init() {
        let name = ProcessInfo.processInfo.environment["OPENSTEAMWORKS_LESSON"] ?? "version"
        do { result = try runLesson(name) }
        catch { result = String(describing: error) }
    }

    var body: some Scene {
        Window("OpenSteamworks", id: "demo") {
            ScrollView { Text(verbatim: result).textSelection(.enabled).padding(32) }
                .frame(minWidth: 520, minHeight: 300)
        }
    }
}
