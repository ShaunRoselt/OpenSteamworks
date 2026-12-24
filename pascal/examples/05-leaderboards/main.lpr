program LeaderboardsDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  lookup: UInt64;
  board: UInt64;
  upload: UInt64;
begin
  Session := TSteamSession.Create;
  try
    lookup := ISteamUserStats_FindLeaderboard('Quickest Win');
    board := WaitForLeaderboard(lookup, 10000);
    if board = 0 then
    begin
      WriteLn('Lookup failed: ', UTF8String(OpenSteamworksNative.Error()));
    end;
    if board <> 0 then
    begin
      WriteLn('Entries: ', ISteamUserStats_GetLeaderboardEntryCount(board));
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        upload := UploadBestScore(board, 1200);
        WriteLn('Global rank: ', WaitForLeaderboardRank(upload, 10000));
      end;
    end;
  finally
    Session.Free;
  end;
end.
