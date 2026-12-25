program DLCDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  count: LongInt;
  appId: Cardinal;
begin
  Steam.Session.Init();
  try
    count := Steam.Session.Apps.GetDLCCount();
    WriteLn('DLC entries: ', count);
    if count > 0 then
    begin
      appId := Steam.Session.Apps.GetDLCAppID(0);
      if appId <> 0 then
      begin
        WriteLn('First DLC App ID: ', appId);
        WriteLn('Installed: ', Steam.Session.Apps.IsDLCInstalled(appId));
      end;
    end;
  finally
    Steam.Session.Shutdown();
  end;
end.
