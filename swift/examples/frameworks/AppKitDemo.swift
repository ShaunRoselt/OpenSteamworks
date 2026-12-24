import AppKit

@main
enum AppKitDemo {
    @MainActor static func main() {
        NSApplication.shared.setActivationPolicy(.regular)
        let name = ProcessInfo.processInfo.environment["OPENSTEAMWORKS_LESSON"] ?? "version"
        let alert = NSAlert()
        alert.messageText = "OpenSteamworks"
        do { alert.informativeText = try runLesson(name) }
        catch { alert.informativeText = String(describing: error) }
        alert.runModal()
    }
}
