// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "OpenSteamworks",
    products: [
        .library(name: "OpenSteamworks", targets: ["OpenSteamworks"]),
        .library(name: "COpenSteamworks", targets: ["COpenSteamworks"])
    ],
    targets: [
        .systemLibrary(name: "COpenSteamworks", path: "swift/Sources/COpenSteamworks"),
        .target(name: "OpenSteamworks", dependencies: ["COpenSteamworks"],
                path: "swift/Sources/OpenSteamworks",
                linkerSettings: [.linkedLibrary("opensteamworks"), .linkedLibrary("opensteamweb")]),
        .executableTarget(name: "SteamSmoke", dependencies: ["OpenSteamworks"],
                          path: "swift/Smoke")
    ])
