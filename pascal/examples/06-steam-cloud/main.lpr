program SteamCloudDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  exists: Byte;
begin
  Session := TSteamSession.Create;
  try
    WriteLn('Enabled for account: ', ISteamRemoteStorage_IsCloudEnabledForAccount());
    WriteLn('Enabled for game: ', ISteamRemoteStorage_IsCloudEnabledForApp());
    WriteLn('Files: ', ISteamRemoteStorage_GetFileCount());
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      WriteLn('New save created: ', CloudWriteNewText('opensteamworks-lesson.txt', 'level=3'));
    end;
    exists := ISteamRemoteStorage_FileExists('opensteamworks-lesson.txt');
    WriteLn('Example save exists: ', exists);
    if exists <> 0 then
    begin
      WriteLn('Save: ', UTF8String(CloudReadText('opensteamworks-lesson.txt')));
    end;
  finally
    Session.Free;
  end;
end.
