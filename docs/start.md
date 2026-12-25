# Build OpenSteamworks for your first game

The [shared call guide](steam.md) explains `Steam.Session`, `Steam.Web` and `Steam.Protocol`.

Choose a [language tutorial](languages.md) first. You only need the desktop build once for a given operating system and CPU. The examples are short programs that you run separately.

## Try the Web API first

The Web API is Steam's online service. This public read has no sign-in, key or SDK download. Install current Node.js, open a terminal in the project root and run

```sh
node javascript/examples/02-server-time/browser/server.mjs
```

Open [the example page](http://127.0.0.1:8787) and click **Get Steam time**. The page asks the local server to fetch the time. The server forwards just that one request. Stop the example server in the terminal when you are done.

For a hosted game, put the server code on your backend and expose only the operations your game needs. A page running in a player's browser cannot load the desktop SDK or sign in through the Steam app on your server. Never send publisher keys to a browser.

## 1. Get the files

1. Download the [OpenSteamworks project](https://github.com/ShaunRoselt/OpenSteamworks) and extract it. Find the directory containing `CMakeLists.txt`, `tools` and the language folders. This is the project root.
2. Sign in to Steamworks and get [Steamworks SDK 1.65](https://partner.steamgames.com/downloads/list). Extract the archive outside your project. Find the `sdk` folder with `public/steam` inside.
3. Install current Python, CMake and the compiler for your operating system. The helper scripts use Python. Your game can use any of the languages in the tutorials.

## 2. Choose your platform

**Windows** — Install Visual Studio's desktop C++ workload and the command-line build tools. Open the x64 Developer PowerShell. Change to the project root. Run the next command with your own path. The setup helper uses the selected x64 toolchain and prints installation instructions if your Web build is missing a dependency.

```powershell
py tools/desktop.py "C:\Development\Steamworks\sdk"
```

**macOS** — Install the current command-line developer tools and CMake. Open Terminal at the project root and replace the example path.

```sh
python3 tools/desktop.py "$HOME/Development/Steamworks/sdk"
```

**Linux** — Use a current C and C++ compiler, CMake and the HTTPS development files for your distribution. The setup command prints suggested package commands if configuration fails. Open a terminal at the project root.

```sh
python3 tools/desktop.py "$HOME/Development/Steamworks/sdk"
```

Each command checks the SDK folder, builds the desktop and Web components and runs an offline test. Look for `100% tests passed`. The helper does not install system packages. For custom targets or a Web-only build see [build options](development.md).

## 3. Run a lesson

Choose your [tutorial](languages.md) and follow its language-specific setup. For example, these commands run the Python lessons. On Windows use `py` where the examples say `python3`.

```sh
python3 tools/example.py python version
python3 tools/example.py python time
```

The first program prints `165`. The second prints the current time. The runner locates the files in `build` or `build/Release`. If you build elsewhere, use `--lib-dir "/path/to/output"`. The runner changes search paths only for the example process.

## 4. Read your player name

Start Steam and sign in. [Valve’s Spacewar example](https://partner.steamgames.com/doc/sdk/api/example) uses App ID `480`. You can try it before you have your own App ID.

```sh
python3 tools/example.py python player --app-id 480
```

The runner supplies the ID to the example process. For reads, it uses Steam’s existing ID or defaults to `480`. The library does not set a default. When launching an executable manually, follow [Valve’s setup instructions](https://partner.steamgames.com/doc/sdk/api) for a local `steam_appid.txt`. Keep it out of shipped builds. A game launched from Steam normally receives its own ID. This test can show your game as running to your friends.

## 5. Try a game feature

Open the [game examples guide](game-examples.md) to choose a task. The following Python command counts your Workshop subscriptions and prints the first item's state. Spacewar may have no subscriptions. Replace `480` with your own App ID to see subscriptions for your app.

```sh
python3 tools/example.py python workshop --app-id 480
```

## Moving the example into a game

Keep the OpenSteamworks build and matching Steam runtime together. Use the same CPU architecture for every file and your game process. A 64-bit game needs 64-bit files. The Windows files end in `.dll`, macOS uses `.dylib` and Linux uses `.so`. When running from an IDE, place them beside the program or set the loader search path in the IDE's run configuration.

Keep one session open for the game, process events once per frame and close the session at exit. The [event and memory guide](guide.md) explains how to handle longer-running operations.
