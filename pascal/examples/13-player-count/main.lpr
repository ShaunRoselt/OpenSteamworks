program PlayerCountDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  requestId: UInt64;
begin
  Steam.Session.Init();
  try
    requestId := Steam.Session.Stats.GetCurrentPlayers();
    WriteLn('Current players: ', Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
  finally
    Steam.Session.Shutdown();
  end;
end.
