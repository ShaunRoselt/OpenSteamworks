program DLCDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  count: LongInt;
  appId: Cardinal;
begin
  Session := TSteamSession.Create;
  try
    count := ISteamApps_GetDLCCount();
    WriteLn('DLC entries: ', count);
    if count > 0 then
    begin
      appId := DlcAppIdAt(0);
      if appId <> 0 then
      begin
        WriteLn('First DLC App ID: ', appId);
        WriteLn('Installed: ', ISteamApps_BIsDlcInstalled(appId));
      end;
    end;
  finally
    Session.Free;
  end;
end.
