// swift-tools-version: 6.0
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
        .executableTarget(name: "VersionExample", dependencies: ["OpenSteamworks"], path: "swift/examples/01-version"),
        .executableTarget(name: "TimeExample", dependencies: ["OpenSteamworks"], path: "swift/examples/02-server-time"),
        .executableTarget(name: "PlayerExample", dependencies: ["OpenSteamworks"], path: "swift/examples/03-player-name"),
        .executableTarget(name: "SteamSmoke", dependencies: ["OpenSteamworks"],
                          path: "swift/Smoke")
    ])
