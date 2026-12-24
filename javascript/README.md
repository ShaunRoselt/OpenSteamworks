# OpenSteamworks for JavaScript

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

## Get ready

Use a current Node.js release with `using` support, such as Node.js 26. Run `npm ci --prefix javascript` once from the repository root for the desktop examples.

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

**Want to try something immediately?** Run the [clock example](#2-read-steams-clock) first. It works without the desktop SDK build or a Steam login.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py javascript version
```

[Open the example](examples/01-version/main.mjs)

```js
import { load } from '../../index.cjs'

const steam = load()
console.log(steam.Version())
```

`load()` opens the local OpenSteamworks file. It does not sign you in. The variable `steam` gives you access to the SDK functions.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.

```sh
python3 tools/example.py javascript time
```

[Open the example](examples/02-server-time/main.mjs)

```js
import { routes, web } from '../../index.cjs'

const info = await web(routes.ISteamWebAPIUtil_GetServerInfo_v1)
console.log(info.servertimestring)
```

`routes` holds the names of the Web calls. `await` pauses this function until Steam responds. `web` reads the JSON for you and `servertimestring` holds the human-readable time.

**Expected output** is a date and time from Steam. The value changes on each request.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. Use an app your account can run. Replace `123456` in the command with your own development App ID. If Steam already supplied the ID, leave out `--app-id 123456`.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py javascript player --app-id 123456
```

[Open the example](examples/03-player-name/main.mjs)

```js
import { init } from '../../index.cjs'

using session = init()
console.log(session.raw.ISteamFriends_GetPersonaName())
```

`init()` starts a Steam session. `session.raw` exposes the SDK methods. The `using` declaration automatically closes the session at the end of the module.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Use it in your game

Install from this checkout with `npm install /path/to/OpenSteamworks/javascript` in your app and import from `'opensteamworks'`. In Electron use the main process, keep the native files together outside the app archive and expose only specific actions to the window. See the [callback example](live.cjs).

For a live game, create the session once when your game starts. An automatic timer checks for events every 16 ms. If your game already has an update loop, choose `init({ interval: 0 })` and call `session.poll()` each frame. Use `session.request` for an asynchronous Steam call. Keep 64-bit IDs as `bigint` values.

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
