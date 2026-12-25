# Add Steam features to a game

The [shared call guide](steam.md) explains `Steam.Session`, `Steam.Web` and `Steam.Protocol`.

Pick a language in the [example index](languages.md). Each tutorial gives you the same 13 programs, with the source and the command for each one. Lessons 4–13 use the desktop Steam client. You can run the clock lesson in a [browser](../javascript/examples/02-server-time/browser/) through the example server.

## First run

1. Follow [desktop setup](start.md). If you have an older build, rebuild the native files from this checkout. The new examples use additional functions.
2. Sign in to Steam. The examples use [Spacewar](https://partner.steamgames.com/doc/sdk/api/example), App ID `480`. For your game, use its own App ID and an account with access. Starting a session can show game activity on your profile.
3. From the repository root, run the player lesson. Then read your achievements. Replace `python` after `example.py` with your language folder name, for example `javascript`, `delphi` or `cpp`.

```sh
python3 tools/example.py python player --app-id 480
python3 tools/example.py python achievements --app-id 480
```

Find the **API name** in your game's Steamworks settings. Spacewar’s “Winner” achievement uses `ACH_WIN_ONE_GAME`. Change all occurrences of the example name in the lesson source. Use an existing achievement or board configured for your app. A missing achievement returns −1 and a missing leaderboard reports a failed lookup. Neither lesson creates definitions.

## Pick a feature

| Command | What to look for | Try next |
| --- | --- | --- |
| `achievements` | Total and locked (0) or unlocked (1) state | Change the API name, then run again to check the state |
| `leaderboards` | Entry count for `Quickest Win` | For uploads, choose a test board in your own app and check its sort order |
| `cloud` | Account and game settings, file count and saved text | Configure Cloud quotas, then read the example file on a second device after sync |
| `presence` | Active keys and current status | Configure localized `steam_display` tokens for your game |
| `workshop` | Subscription count, first published file ID and state flags | Compare the flags before and after installing a subscribed item |
| `friends` | Friend count and the first name, if available | Use the Steam ID to identify the player even if their name changes |
| `dlc` | DLC count, first App ID and installation status | Check a specific DLC App ID before offering its content |
| `language` | Game and Steam interface languages | Switch the game's language in Steam and restart |
| `battery` | Battery percentage or 255 on external power, plus Big Picture status | Show a controller-friendly layout when appropriate |
| `players` | Number of people playing this app, or −1 if the request failed | Wait for the async result before displaying a count |

Workshop state is a set of flags. A value of 5, for instance, combines subscribed (1) and installed (4). Check individual bits because multiple flags can be set. The example reads subscriptions without downloading or running Workshop content.

## Try a write deliberately

The runner starts in read-only mode. Four lessons accept `--apply` with an explicit `--app-id`. Use a test account and an app you control. Check your selected source file and App ID before running a write.

- **Achievements** unlocks the named achievement if locked, calls `StoreStats` and waits for the confirmation. An accepted request alone does not confirm storage. The example leaves the achievement unlocked.
- **Leaderboards** sends 1,200 points with the keep-best rule. The board's sort order determines which score is better. The returned global rank can change.
- **Steam Cloud** writes `level=3` only if `opensteamworks-lesson.txt` is absent and Cloud is enabled for the account and app. Run the read command again to see the saved text. The check and write are separate calls. Avoid simultaneous writers. Local success does not confirm remote sync.
- **Rich Presence** sets `status` to “Exploring level 1” for five seconds and clears the key. This can be visible to friends. If presence keys already exist, the example leaves them alone.

Replace `YOUR_APP_ID` with your numeric development App ID. For example, after checking your Cloud settings and App ID, create the sample file once and read it back.

```sh
python3 tools/example.py python cloud --app-id YOUR_APP_ID --apply
python3 tools/example.py python cloud --app-id YOUR_APP_ID
```

The runner passes the opt-in to the child program through `OPENSTEAMWORKS_EXAMPLE_APPLY`. Leave that environment variable unset outside the runner. Launching a program directly with it set to `1` enables writes. Delphi's VCL and FMX buttons read data by default. Use the Console project through the runner to try a write.

## Move from a lesson to your game

The programs start one Steam session, do one task, then shut down. Keep your game's session open. An asynchronous request returns a number called a **call handle**. Match the reply to that number. A leaderboard handle identifies the board itself and is distinct from a request handle. Keep all 64 bits of Steam IDs and handles.

The `WaitFor…` helpers and `PumpFor` drive manual dispatch on the calling thread. They consume unrelated events while waiting. Use them only in standalone programs that own the event queue. The examples wait up to ten seconds per request. In a game, use [one event loop](guide.md#lifecycle) and process callbacks each frame. Track your pending requests so multiple operations can finish independently.

`CloudReadText` is for short UTF-8 text files up to 64 KiB without embedded zero bytes. Copy the result before another read on the same thread. Check `Error` immediately if a call fails. Use the regular file operations with an explicit byte count for binary or larger saves. Check the [SDK method index](sdk.md) for those operations.
