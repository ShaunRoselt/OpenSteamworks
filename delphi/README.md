# Delphi and Free Pascal

Add the Delphi directory to the unit search path. Build the native libraries for the same CPU architecture as the application. On Windows place the required DLLs beside the executable. For Linux tests add the build output directory to the dynamic library search path.

| Unit | Purpose |
| --- | --- |
| OpenSteamworksNative | Client and game-server API, callbacks, record layout |
| OpenSteamworksWeb | Web API request primitives and route constants |
| OpenSteamworksTickets | Optional encrypted ticket verification on a server |
| OpenSteamworks | Session class, copied callback data and WebRequest convenience function |

The convenience unit links both client and Web libraries. Use an individual low-level unit to depend on just one. The old steamwrapper has a different ABI. Update call sites to use these names.

```pascal
uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

procedure ShowSteam;
var
  Session: TSteamSession;
  Event: TSteamEvent;
begin
  Session := TSteamSession.Create;
  try
    WriteLn(UTF8String(ISteamFriends_GetPersonaName()));
    WriteLn(ISteamUser_GetSteamID());
    Session.RunFrame;
    while Session.NextEvent(Event) do
      WriteLn(Event.ID, ' ', Event.Call);
  finally
    Session.Free;
  end;
end;
```

In a game, keep the session alive and run the frame and event loop on the owning thread every tick. Strings at the ABI are UTF-8 `PAnsiChar`. Copy returned strings immediately. Use `OpenSteamworksNative.SizeOf('SteamUGCDetails_t')` for native buffers. Read [Smoke.dpr](Smoke.dpr) for an example with no sign-in.

Compile using a recent Delphi compiler or Free Pascal 3.2.2 in Delphi mode. The Linux test used Free Pascal. Native Delphi builds still need confirmation.
