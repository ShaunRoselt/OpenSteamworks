// swift-tools-version: 6.0
import PackageDescription

let package = Package(
    name: "OpenSteamworks",
    products: [
        .library(name: "OpenSteamworks", targets: ["OpenSteamworks"]),
        .library(name: "OpenSteamworksProtocol", targets: ["OpenSteamworksProtocol"]),
        .library(name: "COpenSteamworks", targets: ["COpenSteamworks"])
    ],
    targets: [
        .systemLibrary(name: "COpenSteamworks", path: "swift/Sources/COpenSteamworks"),
        .systemLibrary(name: "CSteamProtocol", path: "swift/Sources/CSteamProtocol"),
        .target(name: "OpenSteamworksProtocol", dependencies: ["CSteamProtocol"],
                path: "swift/Sources/OpenSteamworksProtocol", linkerSettings: [.linkedLibrary("opensteamprotocol")]),
        .target(name: "OpenSteamworks", dependencies: ["COpenSteamworks"],
                path: "swift/Sources/OpenSteamworks",
                linkerSettings: [.linkedLibrary("opensteamworks"), .linkedLibrary("opensteamweb")]),
        .executableTarget(name: "VersionExample", dependencies: ["OpenSteamworks"], path: "swift/examples/01-version"),
        .executableTarget(name: "TimeExample", dependencies: ["OpenSteamworks"], path: "swift/examples/02-server-time"),
        .executableTarget(name: "PlayerExample", dependencies: ["OpenSteamworks"], path: "swift/examples/03-player-name"),
        .executableTarget(name: "AchievementsExample", dependencies: ["OpenSteamworks"], path: "swift/examples/04-achievements"),
        .executableTarget(name: "LeaderboardsExample", dependencies: ["OpenSteamworks"], path: "swift/examples/05-leaderboards"),
        .executableTarget(name: "SteamCloudExample", dependencies: ["OpenSteamworks"], path: "swift/examples/06-steam-cloud"),
        .executableTarget(name: "RichPresenceExample", dependencies: ["OpenSteamworks"], path: "swift/examples/07-rich-presence"),
        .executableTarget(name: "WorkshopExample", dependencies: ["OpenSteamworks"], path: "swift/examples/08-workshop"),
        .executableTarget(name: "FriendsExample", dependencies: ["OpenSteamworks"], path: "swift/examples/09-friends"),
        .executableTarget(name: "DLCExample", dependencies: ["OpenSteamworks"], path: "swift/examples/10-dlc"),
        .executableTarget(name: "GameLanguageExample", dependencies: ["OpenSteamworks"], path: "swift/examples/11-language"),
        .executableTarget(name: "BatteryExample", dependencies: ["OpenSteamworks"], path: "swift/examples/12-battery"),
        .executableTarget(name: "PlayerCountExample", dependencies: ["OpenSteamworks"], path: "swift/examples/13-player-count"),
        .executableTarget(name: "SteamSmoke", dependencies: ["OpenSteamworks"],
                          path: "swift/Smoke")
    ])
