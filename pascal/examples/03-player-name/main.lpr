program PlayerName;
{$mode objfpc}{$H+}{$codepage utf8}

uses OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
begin
  Session := TSteamSession.Create;
  try
    WriteLn(UTF8String(ISteamFriends_GetPersonaName()));
  finally
    Session.Free;
  end;
end.
