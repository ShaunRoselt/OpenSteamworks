program SDKVersion;
{$mode objfpc}{$H+}{$codepage utf8}

uses OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

begin
  WriteLn(OpenSteamworksNative.Version());
end.
