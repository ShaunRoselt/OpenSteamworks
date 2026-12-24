# OpenSteamworks for Objective-C

Start with three small programs. The first checks your installation. The second reads the time over the internet. The last asks the Steam app who is signed in.

The **SDK** connects a game to Steam on the same computer. The **Web API** sends requests over the internet. You can try these examples without publishing a game or getting a Web API key.

## Get ready

Use the current Apple developer tools on macOS or Clang with the Objective-C runtime on Linux. The example uses the command line. Windows requires a compatible Objective-C toolchain.

Download the [whole project](https://github.com/ShaunRoselt/OpenSteamworks) and open a terminal in the folder containing `CMakeLists.txt`. The small example runner uses Python 3.14 or newer. Use `py` in place of `python3` on Windows if that is the name of your Python command.

For the desktop examples, follow the [one-time setup for Windows, macOS or Linux](../docs/start.md). The runner finds the files in `build` or `build/Release`. If you used a different folder, add `--lib-dir` followed by its path in quotes.

## 1. Check your SDK version

This program can run offline with Steam closed. It checks the version built into OpenSteamworks.

```sh
python3 tools/example.py objective-c version
```

[Open the example](examples/01-version/main.m)

```objectivec
#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    printf("%u\n", [OSWClient version]);
}
```

`[OSWClient version]` sends a message to the OpenSteamworks class. The result is a number that `printf` can display.

**Expected output** is `165`, which represents Steamworks SDK 1.65. This is the SDK version used for this build.

## 2. Read Steam’s clock

Connect to the internet. This public call needs no App ID or login. A route is the name of a Web API operation. Here we use `GetServerInfo`.

```sh
python3 tools/example.py objective-c time
```

[Open the example](examples/02-server-time/main.m)

```objectivec
#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    void *request = osw_WebCreate(0, "");
    if (!request) return 1;
    int status = osw_WebSend(request, WEB_ISteamWebAPIUtil_GetServerInfo_v1);
    if (status == 200) fwrite(osw_WebData(request), 1, osw_WebSize(request), stdout);
    else fprintf(stderr, "HTTP %d %s\n", status, osw_WebError(request));
    osw_WebFree(request);
    return status != 200;
}
```

The Web API is available through the same header. The request owns its response bytes. Print them while the request is valid, then release it with `osw_WebFree`.

**Expected output** is a short JSON reply. Look for `servertime`, a count of seconds since 1 January 1970 UTC, and `servertimestring`, a readable date.

## 3. Show your Steam display name

Start Steam on this computer and sign in. An **App ID** is the number Steam gives your game. Use an app your account can run. Replace `123456` in the command with your own development App ID. If Steam already supplied the ID, leave out `--app-id 123456`.

Running the example can show game activity on your profile. The example only reads your display name.

```sh
python3 tools/example.py objective-c player --app-id 123456
```

[Open the example](examples/03-player-name/main.m)

```objectivec
#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    const char *name = [OSWClient personaName];
    puts(name ? name : osw_Error());
    [OSWClient shutdown];
}
```

`[OSWClient start]` returns zero when the client is ready. Read the name before calling `shutdown`. The error text is also available if startup fails.

**Expected output** is the display name from your Steam profile. The name can change. Use a Steam ID if your game needs a lasting player identifier.

## Use it in your game

Add `objective-c/OpenSteamworks.m` to your target, import its header and link the OpenSteamworks components. The `OSWClient` class covers common operations and the `osw_` functions expose the complete raw API.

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
