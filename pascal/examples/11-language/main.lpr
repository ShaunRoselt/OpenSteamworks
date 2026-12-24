program GameLanguageDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
begin
  Session := TSteamSession.Create;
  try
    WriteLn('Game language: ', UTF8String(ISteamApps_GetCurrentGameLanguage()));
    WriteLn('Steam language: ', UTF8String(ISteamUtils_GetSteamUILanguage()));
  finally
    Session.Free;
  end;
end.
