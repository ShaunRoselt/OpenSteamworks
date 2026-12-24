# OpenSteamworks for Delphi

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

## Get ready

Open a current Delphi IDE. Start with Console on Windows, or choose VCL for a Windows form or FMX for a cross-platform form. The command below uses the Win64 compiler from the RAD Studio command prompt. You can also open the projects directly using the links below.

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## Choose an application type

Open one `.dpr` in Delphi, choose a target and run it. Put the matching OpenSteamworks and Steam runtime files beside the executable. For the two form examples, press the button after the window opens.

| Lesson | Console | VCL for Windows | FMX for desktop |
| --- | --- | --- | --- |
| Check your SDK version | [Console](examples/01-version/Console/SDKVersion.dpr) | [VCL](examples/01-version/VCL/SDKVersion.dpr) | [FMX](examples/01-version/FMX/SDKVersion.dpr) |
| Read Steam’s clock | [Console](examples/02-server-time/Console/ServerTime.dpr) | [VCL](examples/02-server-time/VCL/ServerTime.dpr) | [FMX](examples/02-server-time/FMX/ServerTime.dpr) |
| Show your Steam display name | [Console](examples/03-player-name/Console/PlayerName.dpr) | [VCL](examples/03-player-name/VCL/PlayerName.dpr) | [FMX](examples/03-player-name/FMX/PlayerName.dpr) |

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
  OpenSteamworks in '../../../OpenSteamworks.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    var Version := OpenSteamworksNative.Version();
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

The `uses` list points to the local units. `var Version :=` creates a variable exactly where you first need it. The compiler infers the numeric type from the SDK call.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.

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
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    var Info := WebRequest(ISteamWebAPIUtil_GetServerInfo_v1);
    WriteLn(string(Info));
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
```

`WebRequest` sends the public request and returns UTF-8 text. Convert it to a Delphi string for display. The forms run the network request in a background task and return to the UI thread to update the label.

**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. Use an app your account can run. Replace `123456` in the command with your own development App ID. If Steam already supplied the ID, leave out `--app-id 123456`.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py delphi player --app-id 123456
```

[Open the example](examples/03-player-name/Console/PlayerName.dpr)

```pascal
program PlayerName;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworks in '../../../OpenSteamworks.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    var Session := TSteamSession.Create;
    try
      var Name := string(UTF8String(ISteamFriends_GetPersonaName()));
      WriteLn(Name);
    finally
      Session.Free;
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

`TSteamSession.Create` opens the client. The inline `Name` variable holds a copy of the UTF-8 name. `finally` frees the session even if an exception occurs.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Use it in your game

Add the `delphi` folder to your project's unit search path. Use `OpenSteamworks` for sessions, `OpenSteamworksNative` for SDK functions and `OpenSteamworksWeb` for route constants. Call `RunFrame` then `NextEvent` each tick. Use the Tickets unit only on a trusted server.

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
