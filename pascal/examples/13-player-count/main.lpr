program PlayerCountDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  requestId: UInt64;
begin
  Session := TSteamSession.Create;
  try
    requestId := ISteamUserStats_GetNumberOfCurrentPlayers();
    WriteLn('Current players: ', WaitForPlayerCount(requestId, 10000));
  finally
    Session.Free;
  end;
end.
