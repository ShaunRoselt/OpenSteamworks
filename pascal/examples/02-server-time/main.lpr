program ServerTime;
{$mode objfpc}{$H+}{$codepage utf8}

uses SteamAPI;

begin
  WriteLn(Steam.Web.Utils.GetServerInfo());
end.
