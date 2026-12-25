program SteamCloudDemo;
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
      var Enabled := Steam.Session.Cloud.IsCloudEnabledForAccount();
      WriteLn('Enabled for account: ', Enabled);
      WriteLn('Enabled for game: ', Steam.Session.Cloud.IsCloudEnabledForApp());
      WriteLn('Files: ', Steam.Session.Cloud.GetFileCount());
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        WriteLn('New save created: ', Steam.Session.Cloud.WriteNewText('opensteamworks-lesson.txt', 'level=3'));
      end;
      var exists := Steam.Session.Cloud.FileExists('opensteamworks-lesson.txt');
      WriteLn('Example save exists: ', exists);
      if exists <> 0 then
      begin
        WriteLn('Save: ', Steam.Session.Cloud.ReadText('opensteamworks-lesson.txt'));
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
