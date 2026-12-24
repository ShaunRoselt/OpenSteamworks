program DLCDemo;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworks in '../../../OpenSteamworks.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    var Session := TSteamSession.Create;
    try
      var count := ISteamApps_GetDLCCount();
      WriteLn('DLC entries: ', count);
      if count > 0 then
      begin
        var appId := DlcAppIdAt(0);
        if appId <> 0 then
        begin
          WriteLn('First DLC App ID: ', appId);
          WriteLn('Installed: ', ISteamApps_BIsDlcInstalled(appId));
        end;
      end;
    finally
      Session.Free;
    end;
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
