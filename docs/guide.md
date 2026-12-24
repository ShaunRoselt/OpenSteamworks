# Using OpenSteamworks

## Choose a binding

[JavaScript](../javascript/README.md), [Python](../python/README.md) and [Delphi](../delphi/README.md) have detailed examples. The [language guide](languages.md) covers build commands and runtime adapters for each language. Native calls use the same libraries built in [the root project](../README.md).

| Language | Setup | Read a display name after Init | Public Web API request |
| --- | --- | --- | --- |
| C++ | Include `cpp/opensteamworks.hpp` and link opensteamworks and opensteamweb | `osw_ISteamFriends_GetPersonaName()` | `opensteamworks::request(WEB_ISteamWebAPIUtil_GetServerInfo_v1)` |
| C | Include `c/opensteamworks.h` | `osw_ISteamFriends_GetPersonaName()` | Use `osw_WebCreate`, `osw_WebSend` and `osw_WebFree` |
| C# | Reference the .csproj or use the source files in a .NET Standard 2.1 project | `Marshal.PtrToStringUTF8(Native.ISteamFriends_GetPersonaName())` | `Web.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1)` |
| Java | Build the Maven module, import org.opensteamworks and supply JNA | `Steam.API.ISteamFriends_GetPersonaName()` | `Client.request(Web.ISteamWebAPIUtil_GetServerInfo_v1, Map.of(), "", false)` |
| Rust | Add the rust directory as a path dependency and set OPENSTEAMWORKS_LIB_DIR | `unsafe { opensteamworks::ISteamFriends_GetPersonaName() }` returns a borrowed C string pointer | `opensteamworks::request(opensteamworks::ISteamWebAPIUtil_GetServerInfo_v1, &[], "", false)` |
| Go | Import the native and web subpackages with cgo enabled. Set CGO_LDFLAGS to include the library directory | `native.ISteamFriends_GetPersonaName()` | `web.Request(web.ISteamWebAPIUtil_GetServerInfo_v1, nil, "", false)` |
| LuaJIT | Add the lua directory to package.path | `require('ffi').string(require('native').ISteamFriends_GetPersonaName())` | `require('opensteamworks').request(require('web').ISteamWebAPIUtil_GetServerInfo_v1)` |

The operating system must find the libraries at runtime. For development on Linux set `LD_LIBRARY_PATH` to the absolute build directory. Use Windows DLLs that match your executable. In Unity or Godot .NET, import the correct platform libraries as native dependencies and use the C# binding. Use the C++ headers in an Unreal module with the matching import libraries. Engine-specific packaging needs its own tests.

## Lifecycle

1. Launch from Steam or configure your development App ID in the working directory using Steam’s documented `steam_appid.txt` workflow. Keep that file out of releases. Check `RestartAppIfNecessary` before initialization if the application requires a Steam launch.
2. Initialize once per process using `Init()` for a user or `InitServer(ip, gamePort, queryPort, mode, version)` for a dedicated server. Zero means success. On failure read `Error()`. Keep the session, native calls, and dispatch loop on one owning thread. Go applications should lock that goroutine to its OS thread.
3. Call methods using their names in the [SDK index](sdk.md). The library chooses the client or server interface. Calls on unsupported interfaces set `Error()` and return a zero value. SDK-level error codes still need checking.
4. Call `RunFrame()` once per tick. Then call `Poll()` until it returns zero. Each positive ID has an `EventData()` pointer and `EventSize()` in bytes. `EventCall()` identifies the original async handle, or zero for broadcasts. Check `EventFailed()` and the expected callback ID before reading an async result. Also check the event’s own status fields. Some events contain external pointers. Copy pointed-to data before the next poll, frame or shutdown.
5. Release requests, queries, retained buffers and other SDK resources according to the method’s ownership rules. Call `Shutdown()` exactly once. Session helpers perform shutdown on close. Do not mix manual dispatch with another Steam binding in the same process.

## Values, callbacks and memory

The bridge uses cdecl, UTF-8 strings, one-byte booleans and exact integer widths. Steam IDs and handles are 64-bit. Java uses signed long bit patterns. Preserve them with unsigned conversion helpers when formatting. Prefer strings for 64-bit identifiers in JSON. C# raw string results are borrowed IntPtr values. LuaJIT returns cdata.

`SizeOf(record)`, `OffsetOf(record, field)` and `FieldSize(record, field)` use the compiled target layout. Negative values mean unknown. Use SDK accessors for private server address fields and the private server name. `Constant(name)` looks up the SDK constant or enum value as an unsigned 64-bit bit pattern. Check `Error()` for an unknown name. JavaScript and Python expose a callbacks dictionary. Other bindings use CB_ and Result_ constants.

Use caller-owned, correctly aligned storage for pointers and reference arguments. Allocate at least the SDK-required size before passing a buffer. Provide writable storage for an appended outValue parameter. The raw bindings cannot infer the size of arbitrary native pointers. An invalid pointer, short buffer or expired callback may crash the process. Never pass arbitrary renderer or remote input through native dispatch. Keep registered function pointers and retained strings alive until unregistered. Use the correct native callback signature and calling convention from the SDK. For a long-lived networking configuration string, pass a stable pointer.

### Matchmaking

Use one `ResponsesCreate()` sink per query. Supply `ResponsesInterface(sink, kind)` as the response object. After dispatch, call `ResponsesNext(sink)` until zero. The following values and borrowed pointers live until the next read or release.

| Kind | Query | Events | Data |
| --- | --- | --- | --- |
| 1 | Server list | 1 responded, 2 failed, 3 complete | ResponseRequest and ResponseValue give handle and index or completion status |
| 2 | Ping | 4 responded, 5 failed | ResponseServer |
| 3 | Players | 6 player, 7 failed, 8 complete | ResponseName, ResponseValue for score, ResponseSeconds |
| 4 | Rules | 9 rule, 10 failed, 11 complete | ResponseName and ResponseText |
| 5 | Friends | 12 friend, 13 failed, 14 complete | ResponseUser, ResponseName, ResponseValue for connected state |

Cancel or release the corresponding Steam request before `ResponsesFree(sink)`. Never free a sink while Steam can still call it.

## Web API

The [Web index](web.md) gives the versioned names and field types. The local route registry in [routes.json](../web/routes.json) contains the HTTP method, source host and parameter metadata. A route identifier resolves to text such as `GET ISteamNews/GetNewsForApp/v2`. You can also supply route text directly for methods available to your account. Use the documented version, method, permissions and exact field names. Pass bracketed array names such as `publishedfileids[0]` and a string containing JSON for `input_json` where required.

Native clients use libcurl and a one-shot request. Create the request with `WebCreate(partner, key)`, call `WebAdd(request, name, value)` for each UTF-8 field and check for a nonzero return, then call `WebSend(request, route)`. Check the HTTP status and read exactly `WebSize(request)` bytes from `WebData(request)`. On transport error use `WebError(request)`. Always call `WebFree(request)`. Native requests block for up to 30 seconds and responses are capped at 64 MiB. Move HTTP work off the game’s frame thread. Interpret errors in the response body even on HTTP success.

The default host is api.steampowered.com. The partner flag selects partner.steam-api.com. The separate key argument is sent in the x-webapi-key header. Use publisher keys only from a trusted backend. Steam login alone does not authorize every Web method. Do not automatically retry transactions or mutations.

## Optional server ticket API

Configure the separate `opensteamtickets` target with `-DOSW_TICKETS=ON`. The generated functions use the `SteamEncryptedAppTicket_` names in [tickets.h](../cpp/tickets.h). JavaScript and Python expose `tickets(absoluteLibraryPath)`. C#, Delphi, Java, LuaJIT and Go have separate Tickets classes, units or modules. Rust uses the tickets feature. Keep the ticket key and processing on the backend. Use Valve’s documented validation and ownership checks.
