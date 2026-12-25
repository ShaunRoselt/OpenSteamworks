program GameLanguageDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

begin
  Steam.Session.Init();
  try
    WriteLn('Game language: ', Steam.Session.Apps.GetCurrentGameLanguage());
    WriteLn('Steam language: ', Steam.Session.Utils.GetSteamUILanguage());
  finally
    Steam.Session.Shutdown();
  end;
end.
