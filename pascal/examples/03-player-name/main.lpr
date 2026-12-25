program PlayerName;
{$mode objfpc}{$H+}{$codepage utf8}

uses SteamAPI;

begin
  Steam.Session.Init();
  try
    WriteLn(Steam.Session.Friends.GetPersonaName());
  finally
    Steam.Session.Shutdown();
  end;
end.
