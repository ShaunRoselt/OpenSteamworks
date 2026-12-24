program Smoke;
{$APPTYPE CONSOLE}
uses System.SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;
begin
  var Address: TBytes;
  if Version() <> 165 then Halt(1);
  SetLength(Address, OpenSteamworksNative.SizeOf('SteamNetworkingIPAddr'));
  SteamNetworkingIPAddr_Clear(@Address[0]);
  SteamNetworkingIPAddr_SetIPv4(@Address[0], $7F000001, 27015);
  if SteamNetworkingIPAddr_GetIPv4(@Address[0]) <> $7F000001 then Halt(2);
  if ParamStr(1) = '--web' then
    WriteLn(WebRequest(ISteamWebAPIUtil_GetServerInfo_v1));
  WriteLn('Delphi OK');
end.
