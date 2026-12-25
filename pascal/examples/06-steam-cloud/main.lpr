program SteamCloudDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  exists: Byte;
begin
  Steam.Session.Init();
  try
    WriteLn('Enabled for account: ', Steam.Session.Cloud.IsCloudEnabledForAccount());
    WriteLn('Enabled for game: ', Steam.Session.Cloud.IsCloudEnabledForApp());
    WriteLn('Files: ', Steam.Session.Cloud.GetFileCount());
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      WriteLn('New save created: ', Steam.Session.Cloud.WriteNewText('opensteamworks-lesson.txt', 'level=3'));
    end;
    exists := Steam.Session.Cloud.FileExists('opensteamworks-lesson.txt');
    WriteLn('Example save exists: ', exists);
    if exists <> 0 then
    begin
      WriteLn('Save: ', Steam.Session.Cloud.ReadText('opensteamworks-lesson.txt'));
    end;
  finally
    Steam.Session.Shutdown();
  end;
end.
