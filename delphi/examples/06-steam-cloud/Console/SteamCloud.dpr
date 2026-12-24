program SteamCloudDemo;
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
      WriteLn('Enabled for account: ', ISteamRemoteStorage_IsCloudEnabledForAccount());
      WriteLn('Enabled for game: ', ISteamRemoteStorage_IsCloudEnabledForApp());
      WriteLn('Files: ', ISteamRemoteStorage_GetFileCount());
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        WriteLn('New save created: ', CloudWriteNewText(PAnsiChar(UTF8String('opensteamworks-lesson.txt')), PAnsiChar(UTF8String('level=3'))));
      end;
      var exists := ISteamRemoteStorage_FileExists(PAnsiChar(UTF8String('opensteamworks-lesson.txt')));
      WriteLn('Example save exists: ', exists);
      if exists <> 0 then
      begin
        WriteLn('Save: ', UTF8String(CloudReadText(PAnsiChar(UTF8String('opensteamworks-lesson.txt')))));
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
