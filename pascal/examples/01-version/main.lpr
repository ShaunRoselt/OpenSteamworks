program SDKVersion;
{$mode objfpc}{$H+}{$codepage utf8}

uses SteamAPI;

begin
  WriteLn(Steam.Session.Version());
end.
