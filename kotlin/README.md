# OpenSteamworks for Kotlin

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

## Get ready

Use a current Kotlin/JVM compiler with JDK 25 or newer. Have `kotlinc`, `javac` and `java` available in your terminal.

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py kotlin version
```

[Open the example](examples/01-version/Main.kt)

```kotlin
import org.opensteamworks.kotlin.native

fun main() = println(native.Version())
```

The imported `native` property gives access to OpenSteamworks. The expression after `=` is the entire body of this small function.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.

```sh
python3 tools/example.py kotlin time
```

[Open the example](examples/02-server-time/Main.kt)

```kotlin
import org.opensteamworks.Web
import org.opensteamworks.kotlin.request

fun main() = println(request(Web.ISteamWebAPIUtil_GetServerInfo_v1))
```

`request` supplies the defaults for an ordinary public call. `Web` holds the address of the time service, so you can avoid typing a URL.

**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. Use an app your account can run. Replace `123456` in the command with your own development App ID. If Steam already supplied the ID, leave out `--app-id 123456`.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py kotlin player --app-id 123456
```

[Open the example](examples/03-player-name/Main.kt)

```kotlin
import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    println(native.ISteamFriends_GetPersonaName())
}
```

`withSteam` keeps the session open during the block. When the block finishes, the session closes automatically.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Use it in your game

Include `kotlin/OpenSteamworks.kt` and the OpenSteamworks Java sources in your JVM project. Use JDK native access for the application. Keep the client passed to `withSteam` to call `pump` each tick.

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
