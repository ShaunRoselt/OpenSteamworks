program ServerTime;
{$mode objfpc}{$H+}{$codepage utf8}

uses OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

begin
  WriteLn(WebRequest(ISteamWebAPIUtil_GetServerInfo_v1));
end.
