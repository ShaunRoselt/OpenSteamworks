program DLCDemo;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworks in '../../../OpenSteamworks.pas',
  SteamAPI in '../../../SteamAPI.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  try
    Steam.Session.Init();
    try
      var count := Steam.Session.Apps.GetDLCCount();
      WriteLn('DLC entries: ', count);
      if count > 0 then
      begin
        var appId := Steam.Session.Apps.GetDLCAppID(0);
        if appId <> 0 then
        begin
          WriteLn('First DLC App ID: ', appId);
          WriteLn('Installed: ', Steam.Session.Apps.IsDLCInstalled(appId));
        end;
      end;
    finally
      Steam.Session.Shutdown();
    end;
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
