# Start with Steam

Choose the connection your code needs. Each example below is independent. The [language tutorials](languages.md) show the imports, error handling and cleanup for each language.

| Task | Entry point | What needs to be running |
| --- | --- | --- |
| Ask who is playing this game | `Steam.Session.Friends.GetPersonaName()` | The local Steam app and your SDK session |
| Read the server clock | `Steam.Web.Utils.GetServerInfo()` | An internet connection |
| Look up the fields for a Workshop vote | `Steam.Protocol.Describe("PublishedFile.Vote")` | The optional client runtime, offline |

## Follow one player-name call

In JavaScript, import `Steam` from `opensteamworks`. In Python, use `from opensteamworks import Steam`. In Delphi, add `SteamAPI` to the `uses` list. The following line reads the same name in JavaScript, Python, Delphi and C#.

```text
Steam.Session.Friends.GetPersonaName()
```

Open the session first. From the repository root, run `python3 tools/example.py javascript player --app-id 480` to use Spacewar. Replace `javascript` with your language folder. Steam may display the running game on your profile. Use your own App ID for your game. Keep one session on the game thread and close it once. The [events guide](guide.md) explains how to handle callbacks in a running game.

| Task | Shared name | Result |
| --- | --- | --- |
| Check the local build | `Steam.Session.Version` | SDK version, even before initialization |
| Read the player ID | `Steam.Session.User.GetSteamID` | 64-bit integer |
| Count immediate friends | `Steam.Session.Friends.GetFriendCount` | Pass `4` for the immediate-friends filter |
| Check an achievement | `Steam.Session.Achievements.GetState` | State for the configured achievement name |
| Request an unlock | `Steam.Session.Achievements.Unlock` | Stages the change. Call `Steam.Session.Stats.StoreStats` and check the callback |
| Find a leaderboard | `Steam.Session.Leaderboards.Find` | A call handle. Wait for the result before using the board |
| Read a small text save | `Steam.Session.Cloud.ReadText` | Text for the named file |
| Count subscriptions | `Steam.Session.Workshop.GetNumSubscribedItems` | Count for this app |
| Set a status | `Steam.Session.Friends.SetRichPresence` | Changes the status visible to friends |

The [SDK index](sdk.md) lists native signatures next to the shared names. For example, `Steam.Session.Raw.ISteamFriends_GetPersonaName` selects the original SDK function. Raw functions can require pointers, output buffers or explicit string copies. Prefer the grouped calls. Preserve all 64 bits when passing IDs between languages.

## Use the Web API

Pick the service and operation in the [Web index](web.md). The shortest name uses the latest version in this checkout. Older versions have a suffix such as `V1`. For example, `Steam.Web.Player.GetOwnedGames` calls the player service. API keys belong on a trusted server. The public clock needs no key.

In a binding with explicit request handles, call `Steam.Web.Create`, add any fields with `Steam.Web.Add` and pass the handle to the operation, for example `Steam.Web.Utils.GetServerInfo(request)`. Check the HTTP status. Read the data or error before calling `Steam.Web.Free`.

## Use the optional protocol

Every language accepts the same operation names. The [protocol tutorial](client-protocol.md) shows how to start a client. A request can specify the complete path in its `method` field.

```json
{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}
```

This reads the definition locally. It never votes. Use the exact service identifiers in `operation` and notification names. The [operation index](client-operations.md) distinguishes incoming events, requests that require confirmation and restricted operations. An account label selects an existing connection within one client. It does not grant permission to use that account.

JavaScript, TypeScript and Python also expose service methods directly. For example, `Steam.Protocol.Account("Home").Status()` reads the state of the named connection. These calls return a reply with `ok` and either `result` or `error`. Await promises in JavaScript and TypeScript. In the browser, route permitted requests through your own backend.

## Moving between languages

The groups stay in the same order. The language controls the punctuation, casing, return types and resource lifetime. For example, PHP uses `Steam::$Session->Friends->GetPersonaName()`, Clojure uses `(Steam$Session$Friends/GetPersonaName)` and Fortran uses `Steam_Session_Friends_GetPersonaName()`. In Crystal the same read is `Steam::Session::Friends.get_persona_name`. Fortran identifiers longer than the compiler limit have short names in [the module](../fortran/steam.f90).

Existing low-level entry points remain available. When migrating, update the import and the initialization and cleanup calls together. Use the shared names throughout one session. Do not start a second SDK session to mix old and new calls.
