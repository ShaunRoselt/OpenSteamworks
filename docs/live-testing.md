# Testing with a Steam account

The [shared call guide](steam.md) explains `Steam.Session`, `Steam.Web` and `Steam.Protocol`.

The [offline game checks](development.md#offline-game-tests-on-linux) simulate Steam responses. A successful simulated call establishes that a program can send the request and interpret the answer. A live check also exercises the app's configuration, account permissions and Steam's response.

## Start with read access

1. Start with [Spacewar](https://partner.steamgames.com/doc/sdk/api/example), Valve’s example game with App ID `480`. For an app-specific test, select an app you control. Use a Steam account that can launch its App ID. An unreleased game can use an appropriate [developer package or test license](https://partner.steamgames.com/doc/store/testing). A public launch is unnecessary.
2. Follow [desktop setup](start.md), open Steam and sign in locally. Close other copies of the test app first. Running the SDK can show game activity on your profile.
3. Try these reads with Spacewar first. Replace `480` with your own App ID for your game’s data. Run the following from the checkout. Use your language folder in place of `javascript` if you prefer. These reads use the desktop SDK and require no Web API key.

```sh
python3 tools/example.py javascript player --app-id 480
python3 tools/example.py javascript friends --app-id 480
python3 tools/example.py javascript achievements --app-id 480
python3 tools/example.py javascript leaderboards --app-id 480
python3 tools/example.py javascript language --app-id 480
python3 tools/example.py javascript workshop --app-id 480
python3 tools/example.py javascript cloud --app-id 480
```

Check the name locally, verify the language and compare the Workshop item ID and Cloud settings with the client. An empty list can be correct. To test a positive case, use a test account that already subscribes to an accessible item for this app. If initialization fails, check [Steam's initialization requirements](https://partner.steamgames.com/doc/sdk/api#SteamAPI_Init) and the App ID used by your launch environment.

For JavaScript or TypeScript, run `node javascript/live.cjs 480` to check the complete read-only sequence without printing player names or IDs. See the [desktop client guide](desktop-client.md) for Workshop and sign-in checks.

## Check one change at a time

Choose a disposable account with access to the app. Steam data can persist across builds and branches. Before enabling changes, agree on the exact account, app, feature and expected effect. Record a baseline with the corresponding read command. See [the write examples](game-examples.md#try-a-write-deliberately) for their opt-in switch and the values to customize.

| Operation | Prepare in the test app | Verify after the call |
| --- | --- | --- |
| Achievement | Existing client-settable test achievement. Change `ACH_WIN_ONE_GAME` in the example to its API name. | Confirm storage and re-run the read in a fresh process. The achievement stays unlocked. |
| Leaderboard | Existing client-writable board. Change `Quickest Win` to its API name. Choose a score consistent with its sort order. | Confirm upload, rank and the test user's score on the board. The keep-best rule can retain a previous score. |
| Steam Cloud | Enable Cloud for the account and app. Check quota and confirm the sample filename is unused. | Read the file in a new session. To check sync, wait for Steam to finish syncing and read from a second device. The example leaves the save in place. |
| Rich Presence | A second account that can see the test account's activity. Check that no keys are set. | Watch for the temporary status and check that it clears. |
| Workshop changes | An accessible test item and an account permitted to take the selected action. | The sample only reads subscriptions. Test a subscription change separately and verify the final state in Steam. |
| Lobby or multiplayer | Two licensed test accounts on separate clients. | Have the second account join a private test lobby, verify both members and leave. This requires a separate integration test. |

For server-controlled achievements or scores, use the authorized game server or backend. See Valve's [stats and achievements](https://partner.steamgames.com/doc/features/achievements) and [leaderboard guide](https://partner.steamgames.com/doc/features/leaderboards/guide).

## Protected Web API methods

Select a specific route in the [Web API index](web.md). Confirm its required permissions, the app group and the allowed server address with the publisher. Provision the appropriate key on the trusted backend using its secret store. Keep keys, tickets, account passwords and Steam Guard codes out of source files, chat, client packages and logs. See [Valve's Web API authentication guidance](https://partner.steamgames.com/doc/webapi_overview/auth).

Record the operation, operating system, result code and whether the expected effect was observed. Remove personal data before sharing a test log. Report skipped and denied operations separately. Success on one endpoint establishes access only for that operation and test context.
