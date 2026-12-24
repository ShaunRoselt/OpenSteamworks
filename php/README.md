# OpenSteamworks for PHP

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

## Get ready

Use current PHP with native calls enabled for the CLI. Run these scripts in a trusted local process. Keep server credentials on that server.

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py php version
```

[Open the example](examples/01-version/main.php)

```php
<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

echo Library::native()->Version(), PHP_EOL;
```

`__DIR__` points to this script's folder. `Library::native()` returns the OpenSteamworks client object. `echo` writes its version.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.

```sh
python3 tools/example.py php time
```

[Open the example](examples/02-server-time/main.php)

```php
<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\{Library, Signatures};

echo Library::web()->request(Signatures::ISteamWebAPIUtil_GetServerInfo_v1), PHP_EOL;
```

`Library::web()` opens the Web client. `Signatures` contains the named routes. The result is JSON text you can use with `json_decode`.

**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. Use an app your account can run. Replace `123456` in the command with your own development App ID. If Steam already supplied the ID, leave out `--app-id 123456`.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py php player --app-id 123456
```

[Open the example](examples/03-player-name/main.php)

```php
<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    echo $steam->ISteamFriends_GetPersonaName(), PHP_EOL;
} finally {
    $steam->Shutdown();
}
```

The desktop process must be running in the player's own Steam session. `finally` makes sure the client shuts down even if an error occurs.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Use it in your game

Keep `php/OpenSteamworks.php` and `php/Signatures.php` together. A hosted PHP page can call the Web API. A remote visitor’s desktop Steam session is separate.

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
