"""Single lesson index for the runner, examples and tutorials."""

from dataclasses import dataclass


@dataclass(frozen=True)
class Lesson:
    folder: str
    command: str
    title: str
    name: str
    guide: str
    writes: str = ""


GAMES = [
    Lesson(
        "04-achievements",
        "achievements",
        "Achievements",
        "Achievements",
        "Print how many achievements are configured, then check `ACH_WIN_ONE_GAME`. This is Spacewar’s Winner achievement. For your game, use its achievement API name. A state of 0 means locked, 1 unlocked and −1 unavailable. Find the API name in Steamworks. The translated display name can be different.",
        "Unlock the named achievement if it is locked, submit it with StoreStats and check Steam’s confirmation. Use a test account. This changes achievement progress.",
    ),
    Lesson(
        "05-leaderboards",
        "leaderboards",
        "Leaderboards",
        "Leaderboards",
        "Read Spacewar’s `Quickest Win` board. For your game, use its leaderboard API name. FindLeaderboard starts a request. WaitForLeaderboard converts the matching reply into a board handle. Use that handle to read the entry count. A missing board is never created automatically.",
        "Submit 1,200 points with the keep-best rule and print the resulting global rank. A better existing score stays in place. A rank of −1 means the operation failed.",
    ),
    Lesson(
        "06-steam-cloud",
        "cloud",
        "Steam Cloud",
        "SteamCloud",
        "Check Cloud availability for the account and app. Print the file count and read the UTF-8 text in `opensteamworks-lesson.txt` if it exists. Enable Steam Cloud and configure a quota for this app first.",
        "Create a small text save if this example file is absent. The example leaves the file for the next run. An accepted local write does not guarantee that another device has synced yet.",
    ),
    Lesson(
        "07-rich-presence",
        "presence",
        "Rich Presence",
        "RichPresence",
        "Read the current player's status. An empty value means no status is set. A real game would change this on entering a new area. For a localized friends-list message configure `steam_display` tokens in Steamworks.",
        "Publish a temporary status for five seconds, then clear that key. The example skips publishing if any presence keys are already set. This can be visible to friends.",
    ),
    Lesson(
        "08-workshop",
        "workshop",
        "Workshop subscriptions",
        "Workshop",
        "Count enabled subscriptions, get the first item's published file ID and inspect its state. State flags can be combined. For example, bit 4 means installed and bit 8 means an update is needed. Subscribe to a test item for this game in Steam first to see a result.",
    ),
    Lesson(
        "09-friends",
        "friends",
        "Friends",
        "Friends",
        "Count immediate friends using Steam's flag 4. Read the first friend's name only when the list has an entry. An empty list is normal. A negative count means Steam could not read the list.",
    ),
    Lesson(
        "10-dlc",
        "dlc",
        "Downloadable content",
        "DLC",
        "Count the game's known DLC and check whether its first entry is installed. The catalog count alone does not prove ownership. Steam may expose only a subset for games with many DLC entries.",
    ),
    Lesson(
        "11-language",
        "language",
        "Game language",
        "GameLanguage",
        "Read the language selected for this game and the language of the Steam client. Use the game value to select your translations. Steam uses names like `english` and `german`.",
    ),
    Lesson(
        "12-battery",
        "battery",
        "Battery and Big Picture",
        "Battery",
        "Read the remaining battery percentage. The special value 255 means the computer is on external power. Big Picture mode can be used to suggest a controller-friendly interface. It does not identify a specific device.",
    ),
    Lesson(
        "13-player-count",
        "players",
        "Current players",
        "PlayerCount",
        "Start a player-count request and wait for the reply with the matching call handle. A count of zero is valid. A value of −1 means that no valid result arrived. The count includes players across the app’s lobbies.",
    ),
]

START = {"version": "01-version", "time": "02-server-time", "player": "03-player-name"}
DIRECTORIES = START | {lesson.command: lesson.folder for lesson in GAMES}
WRITABLE = {lesson.command for lesson in GAMES if lesson.writes}
