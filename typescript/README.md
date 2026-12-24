# OpenSteamworks for TypeScript

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

## Get ready

Use a current TypeScript compiler and Node.js 26. Node can run the erasable TypeScript in these examples directly. Run `npm ci --prefix javascript` once for the desktop examples.

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

**Want to try something immediately?** Run the [clock example](#2-read-steams-clock) first. It works without the desktop SDK build or a Steam login.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py typescript version
```

[Open the example](examples/01-version/main.ts)

```ts
import { load } from '../../index.ts'

const version: number = load().Version()
console.log(version)
```

`index.ts` exposes the OpenSteamworks runtime with its generated types. The `: number` annotation lets your editor check the return type.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.

```sh
python3 tools/example.py typescript time
```

[Open the example](examples/02-server-time/main.ts)

```ts
import { routes, web } from '../../index.ts'

const info = await web(routes.ISteamWebAPIUtil_GetServerInfo_v1)
console.log(info.servertimestring)
```

The route tells TypeScript which reply to expect. After `await` you can access `info.servertimestring` directly. A misspelled property is a type error.

**Expected output** is a date and time from Steam. The value changes on each request.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. Use an app your account can run. Replace `123456` in the command with your own development App ID. If Steam already supplied the ID, leave out `--app-id 123456`.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py typescript player --app-id 123456
```

[Open the example](examples/03-player-name/main.ts)

```ts
import { init } from '../../index.ts'

using session = init()
const name = session.raw.ISteamFriends_GetPersonaName()
console.log(name ?? 'No display name')
```

The SDK can return a missing name. The `??` expression supplies a fallback. `using` closes the session automatically when the code leaves this scope.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Use it in your game

Use the typed entry point in this folder or install `npm install /path/to/OpenSteamworks/javascript` and import from `'opensteamworks'`. Use `bigint` for Steam IDs. In Electron keep the client session in the main process.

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
