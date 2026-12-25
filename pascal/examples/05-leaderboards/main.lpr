program LeaderboardsDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  lookup: UInt64;
  board: UInt64;
  upload: UInt64;
begin
  Steam.Session.Init();
  try
    lookup := Steam.Session.Leaderboards.Find('Quickest Win');
    board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if board = 0 then
    begin
      WriteLn('Lookup failed: ', Steam.Session.Error());
    end;
    if board <> 0 then
    begin
      WriteLn('Entries: ', Steam.Session.Leaderboards.GetEntryCount(board));
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        upload := Steam.Session.Leaderboards.UploadBestScore(board, 1200);
        WriteLn('Global rank: ', Steam.Session.Leaderboards.WaitForRank(upload, 10000));
      end;
    end;
  finally
    Steam.Session.Shutdown();
  end;
end.
