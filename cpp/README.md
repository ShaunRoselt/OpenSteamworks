# OpenSteamworks for C++

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

Learn three starting points. Use `Steam.Session` for the desktop SDK, `Steam.Web` for HTTP requests and `Steam.Protocol` for a separate Steam connection. The examples show how to spell these in your language. See the [shared call guide](../docs/steam.md) to switch languages.

## Get ready

Use a current C++ compiler in C++23 mode. On Windows use the x64 Developer terminal.

See the [language version history and tested toolchains](../docs/versions.md).

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## Steam Client Protocol

Use `Steam.Protocol.Catalog` to find services and `Steam.Protocol.Describe` to read an operation’s fields. In a request object, put the full path in `method`. Service names such as `PublishedFile.Vote` go in `operation`.

The [example](examples/14-client-protocol/) looks up the Workshop voting instructions offline. It never casts a vote. Follow the [one-time setup](../docs/client-protocol.md#try-the-anonymous-example) and run this from the repository root.

```sh
python3 tools/protocol.py cpp
python3 tools/protocol.py cpp --live
```

The first command lists Workshop operations and describes `PublishedFile.Vote`. Its two fields are the item ID, written as a decimal string, and a yes or no vote. Look for `GameServerClient.QueryServerData` under `incomingRequests` in the third result. That is a [request Steam can send your app](../docs/client-protocol.md#answer-a-request-from-steam). The second command also connects anonymously and looks up `Spacewar`. The desktop Steam app can stay closed. See the [operation index](../docs/client-operations.md) for other services.

## Framework examples

After [setting up your framework](../docs/frameworks.md), try the version check below. Replace `version` with any of the other 12 [lesson names](../docs/frameworks.md#pick-a-lesson). These examples only read data. For a project that runs in an editor, choose the lesson there.

| Framework and source | How to run | Setup |
| --- | --- | --- |
| [FLTK](../cpp/examples/frameworks/fltk.cpp) | `python3 tools/example.py cpp version --framework fltk` | Install FLTK 1.4 with `fltk-config`. |
| [Dear ImGui](../cpp/examples/frameworks/imgui.cpp) | `python3 tools/example.py cpp version --framework imgui` | Install SDL 3 and Dear ImGui with pkg-config. Set `IMGUI_BACKENDS` to the directory with the SDL 3 backend sources and headers. |
| [SDL 3](../c/examples/frameworks/sdl3.c) | `python3 tools/example.py cpp version --framework sdl3` | Install SDL 3 and its development files. The demo uses SDL’s debug font. |
| [raylib](../c/examples/frameworks/raylib.c) | `python3 tools/example.py cpp version --framework raylib` | Install raylib and its development files. |
| [GTK 4](../c/examples/frameworks/gtk4.c) | `python3 tools/example.py cpp version --framework gtk4` | Install GTK 4 development files. |
| [Qt Widgets](../cpp/examples/frameworks/qt-widgets.cpp) | `python3 tools/example.py cpp version --framework qt-widgets` | Install the Qt 6 Widgets development files. |
| [Qt Quick](../cpp/examples/frameworks/qt-quick.cpp) | `python3 tools/example.py cpp version --framework qt-quick` | Install Qt 6 Quick and the QML runtime modules. |
| [SFML](../cpp/examples/frameworks/sfml.cpp) | `python3 tools/example.py cpp version --framework sfml` | Install SFML 3. Set `OPENSTEAMWORKS_FONT` to a local TrueType font file. |
| [wxWidgets](../cpp/examples/frameworks/wxwidgets.cpp) | `python3 tools/example.py cpp version --framework wxwidgets` | Install wxWidgets with `wx-config`. |
| [Unreal Engine](../cpp/examples/frameworks/unreal/SteamLessonLibrary.cpp) | Open in a host project | Add the two source files to a C++ game module and follow the Blueprint instructions in the setup guide. |

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py cpp version
```

[Open the example](examples/01-version/main.cpp)

```cpp
#include "../../steam.h"
#include <iostream>

int main() {
    std::cout << Steam.Session.Version() << '\n';
}
```

`Steam.Session.Version` reads the SDK version from the local library. Run this first to check that your program can find the right files.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. The binding selects `ISteamWebAPIUtil_GetServerInfo_v1` for you.

```sh
python3 tools/example.py cpp time
```

[Open the example](examples/02-server-time/main.cpp)

```cpp
#include "../../steam.h"
#include <stdio.h>

int main(void) {
    void *request = Steam.Web.Create(0, "");
    if (!request) return 1;
    int status = Steam.Web.Utils.GetServerInfo(request);
    if (status == 200)
        fwrite(Steam.Web.Data(request), 1, Steam.Web.Size(request), stdout);
    else
        fprintf(stderr, "HTTP %d %s\n", status, Steam.Web.Error(request));
    Steam.Web.Free(request);
    return status != 200;
}
```

Pass the request to `Steam.Web.Utils.GetServerInfo`. HTTP status `200` means the request succeeded. Read the reply before releasing the request.

**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. The [Spacewar sample](https://partner.steamgames.com/doc/sdk/api/example) uses `480`. The runner uses it for read-only lessons when Steam has not supplied an ID. For your game, change `480` to your own App ID.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py cpp player --app-id 480
```

[Open the example](examples/03-player-name/main.cpp)

```cpp
#include "../../steam.h"
#include <iostream>

int main() try {
    auto session = Steam.Session.Open();
    const auto* name = Steam.Session.Friends.GetPersonaName();
    std::cout << (name ? name : Steam.Session.Error()) << '\n';
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
```

`Steam.Session.Friends.GetPersonaName` reads the display name of the signed-in player. Keep the session open until you have finished reading the result.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Game features

Run the player example first. Keep Steam open. The commands use Spacewar. Use your own App ID for your Workshop, Cloud files and game settings. Rebuild the desktop files if you used an earlier checkout. Click a lesson title to see the full source.

The commands below only read game data. To try a change, read [what each write does](../docs/game-examples.md) first. Only achievements, leaderboards, Cloud and Rich Presence accept `--apply`. For those changes use a test account and pass your own App ID explicitly.

These short desktop programs can wait for Steam. In a game, process [events](../docs/guide.md) each frame so the screen keeps updating.

### 4. [Achievements](examples/04-achievements/main.cpp)

`Steam.Session.Achievements.GetState` — Print how many achievements are configured, then check `ACH_WIN_ONE_GAME`. This is Spacewar’s Winner achievement. For your game, use its achievement API name. A state of 0 means locked, 1 unlocked and −1 unavailable. Find the API name in Steamworks. The translated display name can be different.

```sh
python3 tools/example.py cpp achievements --app-id 480
```

**With `--apply`**  Unlock the named achievement if it is locked, submit it with StoreStats and check Steam’s confirmation. Use a test account. This changes achievement progress.

### 5. [Leaderboards](examples/05-leaderboards/main.cpp)

`Steam.Session.Leaderboards.Find` — Read Spacewar’s `Quickest Win` board. For your game, use its leaderboard API name. FindLeaderboard starts a request. WaitForLeaderboard converts the matching reply into a board handle. Use that handle to read the entry count. A missing board is never created automatically.

```sh
python3 tools/example.py cpp leaderboards --app-id 480
```

**With `--apply`**  Submit 1,200 points with the keep-best rule and print the resulting global rank. A better existing score stays in place. A rank of −1 means the operation failed.

### 6. [Steam Cloud](examples/06-steam-cloud/main.cpp)

`Steam.Session.Cloud.GetFileCount` — Check Cloud availability for the account and app. Print the file count and read the UTF-8 text in `opensteamworks-lesson.txt` if it exists. Enable Steam Cloud and configure a quota for this app first.

```sh
python3 tools/example.py cpp cloud --app-id 480
```

**With `--apply`**  Create a small text save if this example file is absent. The example leaves the file for the next run. An accepted local write does not guarantee that another device has synced yet.

### 7. [Rich Presence](examples/07-rich-presence/main.cpp)

`Steam.Session.Friends.GetFriendRichPresenceKeyCount` — Read the current player's status. An empty value means no status is set. A real game would change this on entering a new area. For a localized friends-list message configure `steam_display` tokens in Steamworks.

```sh
python3 tools/example.py cpp presence --app-id 480
```

**With `--apply`**  Publish a temporary status for five seconds, then clear that key. The example skips publishing if any presence keys are already set. This can be visible to friends.

### 8. [Workshop subscriptions](examples/08-workshop/main.cpp)

`Steam.Session.Workshop.GetNumSubscribedItems` — Count enabled subscriptions, get the first item's published file ID and inspect its state. State flags can be combined. For example, bit 4 means installed and bit 8 means an update is needed. Subscribe to a test item for this game in Steam first to see a result.

```sh
python3 tools/example.py cpp workshop --app-id 480
```

### 9. [Friends](examples/09-friends/main.cpp)

`Steam.Session.Friends.GetFriendCount` — Count immediate friends using Steam's flag 4. Read the first friend's name only when the list has an entry. An empty list is normal. A negative count means Steam could not read the list.

```sh
python3 tools/example.py cpp friends --app-id 480
```

### 10. [Downloadable content](examples/10-dlc/main.cpp)

`Steam.Session.Apps.GetDLCCount` — Count the game's known DLC and check whether its first entry is installed. The catalog count alone does not prove ownership. Steam may expose only a subset for games with many DLC entries.

```sh
python3 tools/example.py cpp dlc --app-id 480
```

### 11. [Game language](examples/11-language/main.cpp)

`Steam.Session.Apps.GetCurrentGameLanguage` — Read the language selected for this game and the language of the Steam client. Use the game value to select your translations. Steam uses names like `english` and `german`.

```sh
python3 tools/example.py cpp language --app-id 480
```

### 12. [Battery and Big Picture](examples/12-battery/main.cpp)

`Steam.Session.Utils.GetCurrentBatteryPower` — Read the remaining battery percentage. The special value 255 means the computer is on external power. Big Picture mode can be used to suggest a controller-friendly interface. It does not identify a specific device.

```sh
python3 tools/example.py cpp battery --app-id 480
```

### 13. [Current players](examples/13-player-count/main.cpp)

`Steam.Session.Stats.GetCurrentPlayers` — Start a player-count request and wait for the reply with the matching call handle. A count of zero is valid. A value of −1 means that no valid result arrived. The count includes players across the app’s lobbies.

```sh
python3 tools/example.py cpp players --app-id 480
```

## Use it in your game

Include `cpp/steam.h` and link `opensteamworks` and `opensteamweb`. Include `cpp/opensteamworks.hpp` for automatic cleanup. Define `OSW_WITH_PROTOCOL` to include the optional protocol transport.

## Running in a browser

A web page can ask your server to read Steam’s clock. It cannot load the desktop SDK or read the visitor’s local Steam profile. Keep keys on your server. To try the [browser example](../javascript/examples/02-server-time/browser/), run the following with current Node.js, then open [the local page](http://127.0.0.1:8787) and choose **Get Steam time**.

```sh
node javascript/examples/02-server-time/browser/server.mjs
```

## If something goes wrong

- **File not found** — check that your terminal is in the project root and that the native files match your program’s operating system and CPU.
- **Clock request failed** — check your internet connection and try the public clock lesson again.
- **Steam could not start** — check that Steam is running under the same desktop account and that the App ID belongs to an app you can run.

Next, explore [the SDK methods](../docs/sdk.md), [Web API calls and fields](../docs/web.md) and [how to handle Steam events](../docs/guide.md#lifecycle).
