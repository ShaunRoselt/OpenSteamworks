# OpenSteamworks for Delphi

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

Learn three starting points. Use `Steam.Session` for the desktop SDK, `Steam.Web` for HTTP requests and `Steam.Protocol` for a separate Steam connection. The examples show how to spell these in your language. See the [shared call guide](../docs/steam.md) to switch languages.

## Get ready

Open a current Delphi IDE. Start with Console on Windows, or choose VCL for a Windows form or FMX for a cross-platform form. The command below uses the Win64 compiler from the RAD Studio command prompt. You can also open the projects directly using the links below.

See the [language version history and tested toolchains](../docs/versions.md).

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## Steam Client Protocol

Use `Steam.Protocol.Catalog` to find services and `Steam.Protocol.Describe` to read an operation’s fields. In a request object, put the full path in `method`. Service names such as `PublishedFile.Vote` go in `operation`.

The [example](examples/14-client-protocol/) looks up the Workshop voting instructions offline. It never casts a vote. Follow the [one-time setup](../docs/client-protocol.md#try-the-anonymous-example) and run this from the repository root.

```sh
python3 tools/protocol.py delphi
python3 tools/protocol.py delphi --live
```

The first command lists Workshop operations and describes `PublishedFile.Vote`. Its two fields are the item ID, written as a decimal string, and a yes or no vote. Look for `GameServerClient.QueryServerData` under `incomingRequests` in the third result. That is a [request Steam can send your app](../docs/client-protocol.md#answer-a-request-from-steam). The second command also connects anonymously and looks up `Spacewar`. The desktop Steam app can stay closed. See the [operation index](../docs/client-operations.md) for other services.

## Which unit do I need?

Each line in the `uses` list points Delphi to a source file. The text after `in` is the file location. Choose the units your console program, VCL form or FMX form needs.

| Unit | What it gives you | When to use it |
| --- | --- | --- |
| [SteamAPI](SteamAPI.pas) | `Steam.Session` and `Steam.Web` | Use this unit for the examples below. |
| [OpenSteamworks](OpenSteamworks.pas) | `TSteamSession`, `NextEvent` and `WebRequest` | Start here for session cleanup, events and simple requests. |
| [OpenSteamworksNative](OpenSteamworksNative.pas) | Low-level SDK functions such as `Version` and `ISteamFriends_GetPersonaName` | Call a desktop Steam feature directly. The version check works offline. |
| [OpenSteamworksProtocol](OpenSteamworksProtocol.pas) | `Open`, `Request` and `Close` | Connect independently to Steam and use [client operations](../docs/client-operations.md). |
| [OpenSteamworksTickets](OpenSteamworksTickets.pas) | Ticket processing | Check a game ticket on your trusted server. |
| [OpenSteamworksWeb](OpenSteamworksWeb.pas) | Web route constants and low-level HTTP request functions | Pick a route such as `ISteamWebAPIUtil_GetServerInfo_v1` or manage a request yourself. |

Use `SteamAPI` for desktop and Web calls. For a protocol-only application include `OpenSteamworksProtocol`. In a combined build use `SteamAPI` with the `OSW_PROTOCOL` define.

## Choose an application type

Choose Console for terminal output, VCL for native Windows forms or FMX (FireMonkey) for a graphical app on Windows or macOS. Open one `.dpr` in Delphi, choose a target and run it. Put the matching OpenSteamworks and Steam runtime files beside the executable. For VCL and FMX, press the button after the window opens.

| Lesson | Console | VCL for Windows | FMX for desktop |
| --- | --- | --- | --- |
| Check your SDK version | [Console](examples/01-version/Console/SDKVersion.dpr) | [VCL](examples/01-version/VCL/SDKVersion.dpr) | [FMX](examples/01-version/FMX/SDKVersion.dpr) |
| Read Steam’s clock | [Console](examples/02-server-time/Console/ServerTime.dpr) | [VCL](examples/02-server-time/VCL/ServerTime.dpr) | [FMX](examples/02-server-time/FMX/ServerTime.dpr) |
| Show your Steam display name | [Console](examples/03-player-name/Console/PlayerName.dpr) | [VCL](examples/03-player-name/VCL/PlayerName.dpr) | [FMX](examples/03-player-name/FMX/PlayerName.dpr) |
| Achievements | [Console](examples/04-achievements/Console/Achievements.dpr) | [VCL](examples/04-achievements/VCL/Achievements.dpr) | [FMX](examples/04-achievements/FMX/Achievements.dpr) |
| Leaderboards | [Console](examples/05-leaderboards/Console/Leaderboards.dpr) | [VCL](examples/05-leaderboards/VCL/Leaderboards.dpr) | [FMX](examples/05-leaderboards/FMX/Leaderboards.dpr) |
| Steam Cloud | [Console](examples/06-steam-cloud/Console/SteamCloud.dpr) | [VCL](examples/06-steam-cloud/VCL/SteamCloud.dpr) | [FMX](examples/06-steam-cloud/FMX/SteamCloud.dpr) |
| Rich Presence | [Console](examples/07-rich-presence/Console/RichPresence.dpr) | [VCL](examples/07-rich-presence/VCL/RichPresence.dpr) | [FMX](examples/07-rich-presence/FMX/RichPresence.dpr) |
| Workshop subscriptions | [Console](examples/08-workshop/Console/Workshop.dpr) | [VCL](examples/08-workshop/VCL/Workshop.dpr) | [FMX](examples/08-workshop/FMX/Workshop.dpr) |
| Friends | [Console](examples/09-friends/Console/Friends.dpr) | [VCL](examples/09-friends/VCL/Friends.dpr) | [FMX](examples/09-friends/FMX/Friends.dpr) |
| Downloadable content | [Console](examples/10-dlc/Console/DLC.dpr) | [VCL](examples/10-dlc/VCL/DLC.dpr) | [FMX](examples/10-dlc/FMX/DLC.dpr) |
| Game language | [Console](examples/11-language/Console/GameLanguage.dpr) | [VCL](examples/11-language/VCL/GameLanguage.dpr) | [FMX](examples/11-language/FMX/GameLanguage.dpr) |
| Battery and Big Picture | [Console](examples/12-battery/Console/Battery.dpr) | [VCL](examples/12-battery/VCL/Battery.dpr) | [FMX](examples/12-battery/FMX/Battery.dpr) |
| Current players | [Console](examples/13-player-count/Console/PlayerCount.dpr) | [VCL](examples/13-player-count/VCL/PlayerCount.dpr) | [FMX](examples/13-player-count/FMX/PlayerCount.dpr) |

Console prints to the terminal. VCL builds a Windows form. FMX uses a cross-platform form on targets supported by both Delphi and Steam. Open `Main.pas` next to a form project to see its button handler. The snippets below are the console programs.

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py delphi version
```

[Open the example](examples/01-version/Console/SDKVersion.dpr)

```pascal
program SDKVersion;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  SteamAPI in '../../../SteamAPI.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas';

begin
  try
    var Version := Steam.Session.Version();
    WriteLn(Version);
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
```

`Steam.Session.Version` reads the SDK version from the local library. Run this first to check that your program can find the right files.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. The binding selects `ISteamWebAPIUtil_GetServerInfo_v1` for you.

```sh
python3 tools/example.py delphi time
```

[Open the example](examples/02-server-time/Console/ServerTime.dpr)

```pascal
program ServerTime;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworks in '../../../OpenSteamworks.pas',
  SteamAPI in '../../../SteamAPI.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    var Info := Steam.Web.Utils.GetServerInfo();
    WriteLn(Info);
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
```

`Steam.Web.Utils.GetServerInfo` sends a public request. The reply contains two values. Read `servertimestring` to display the time and `servertime` for calculations.

**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. The [Spacewar sample](https://partner.steamgames.com/doc/sdk/api/example) uses `480`. The runner uses it for read-only lessons when Steam has not supplied an ID. For your game, change `480` to your own App ID.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py delphi player --app-id 480
```

[Open the example](examples/03-player-name/Console/PlayerName.dpr)

```pascal
program PlayerName;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworks in '../../../OpenSteamworks.pas',
  SteamAPI in '../../../SteamAPI.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    Steam.Session.Init();
    try
      var Name := Steam.Session.Friends.GetPersonaName();
      WriteLn(Name);
    finally
      Steam.Session.Shutdown();
    end;
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
```

`Steam.Session.Friends.GetPersonaName` reads the display name of the signed-in player. The binding returns a Delphi string. The `finally` block closes the session on success and on errors.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Game features

Run the player example first. Keep Steam open. The commands use Spacewar. Use your own App ID for your Workshop, Cloud files and game settings. Rebuild the desktop files if you used an earlier checkout. Click a lesson title to see the full source.

The commands below only read game data. To try a change, read [what each write does](../docs/game-examples.md) first. Only achievements, leaderboards, Cloud and Rich Presence accept `--apply`. For those changes use a test account and pass your own App ID explicitly.

These short desktop programs can wait for Steam. In a game, process [events](../docs/guide.md) each frame so the screen keeps updating.

### 4. [Achievements](examples/04-achievements/Console/Achievements.dpr)

`Steam.Session.Achievements.GetState` — Print how many achievements are configured, then check `ACH_WIN_ONE_GAME`. This is Spacewar’s Winner achievement. For your game, use its achievement API name. A state of 0 means locked, 1 unlocked and −1 unavailable. Find the API name in Steamworks. The translated display name can be different.

```sh
python3 tools/example.py delphi achievements --app-id 480
```

**With `--apply`**  Unlock the named achievement if it is locked, submit it with StoreStats and check Steam’s confirmation. Use a test account. This changes achievement progress.

### 5. [Leaderboards](examples/05-leaderboards/Console/Leaderboards.dpr)

`Steam.Session.Leaderboards.Find` — Read Spacewar’s `Quickest Win` board. For your game, use its leaderboard API name. FindLeaderboard starts a request. WaitForLeaderboard converts the matching reply into a board handle. Use that handle to read the entry count. A missing board is never created automatically.

```sh
python3 tools/example.py delphi leaderboards --app-id 480
```

**With `--apply`**  Submit 1,200 points with the keep-best rule and print the resulting global rank. A better existing score stays in place. A rank of −1 means the operation failed.

### 6. [Steam Cloud](examples/06-steam-cloud/Console/SteamCloud.dpr)

`Steam.Session.Cloud.GetFileCount` — Check Cloud availability for the account and app. Print the file count and read the UTF-8 text in `opensteamworks-lesson.txt` if it exists. Enable Steam Cloud and configure a quota for this app first.

```sh
python3 tools/example.py delphi cloud --app-id 480
```

**With `--apply`**  Create a small text save if this example file is absent. The example leaves the file for the next run. An accepted local write does not guarantee that another device has synced yet.

### 7. [Rich Presence](examples/07-rich-presence/Console/RichPresence.dpr)

`Steam.Session.Friends.GetFriendRichPresenceKeyCount` — Read the current player's status. An empty value means no status is set. A real game would change this on entering a new area. For a localized friends-list message configure `steam_display` tokens in Steamworks.

```sh
python3 tools/example.py delphi presence --app-id 480
```

**With `--apply`**  Publish a temporary status for five seconds, then clear that key. The example skips publishing if any presence keys are already set. This can be visible to friends.

### 8. [Workshop subscriptions](examples/08-workshop/Console/Workshop.dpr)

`Steam.Session.Workshop.GetNumSubscribedItems` — Count enabled subscriptions, get the first item's published file ID and inspect its state. State flags can be combined. For example, bit 4 means installed and bit 8 means an update is needed. Subscribe to a test item for this game in Steam first to see a result.

```sh
python3 tools/example.py delphi workshop --app-id 480
```

### 9. [Friends](examples/09-friends/Console/Friends.dpr)

`Steam.Session.Friends.GetFriendCount` — Count immediate friends using Steam's flag 4. Read the first friend's name only when the list has an entry. An empty list is normal. A negative count means Steam could not read the list.

```sh
python3 tools/example.py delphi friends --app-id 480
```

### 10. [Downloadable content](examples/10-dlc/Console/DLC.dpr)

`Steam.Session.Apps.GetDLCCount` — Count the game's known DLC and check whether its first entry is installed. The catalog count alone does not prove ownership. Steam may expose only a subset for games with many DLC entries.

```sh
python3 tools/example.py delphi dlc --app-id 480
```

### 11. [Game language](examples/11-language/Console/GameLanguage.dpr)

`Steam.Session.Apps.GetCurrentGameLanguage` — Read the language selected for this game and the language of the Steam client. Use the game value to select your translations. Steam uses names like `english` and `german`.

```sh
python3 tools/example.py delphi language --app-id 480
```

### 12. [Battery and Big Picture](examples/12-battery/Console/Battery.dpr)

`Steam.Session.Utils.GetCurrentBatteryPower` — Read the remaining battery percentage. The special value 255 means the computer is on external power. Big Picture mode can be used to suggest a controller-friendly interface. It does not identify a specific device.

```sh
python3 tools/example.py delphi battery --app-id 480
```

### 13. [Current players](examples/13-player-count/Console/PlayerCount.dpr)

`Steam.Session.Stats.GetCurrentPlayers` — Start a player-count request and wait for the reply with the matching call handle. A count of zero is valid. A value of −1 means that no valid result arrived. The count includes players across the app’s lobbies.

```sh
python3 tools/example.py delphi players --app-id 480
```

## Use it in your game

Add `delphi` to the unit search path and put `SteamAPI` in your `uses` list. Read the name directly as a Delphi string. In a form, initialize once and shut down when the form closes. Define `OSW_PROTOCOL` to include the optional client alongside the desktop and Web calls.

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
