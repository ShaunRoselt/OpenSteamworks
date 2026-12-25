program LeaderboardsDemo;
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
      var lookup := Steam.Session.Leaderboards.Find('Quickest Win');
      var board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
      if board = 0 then
      begin
        WriteLn('Lookup failed: ', Steam.Session.Error());
      end;
      if board <> 0 then
      begin
        WriteLn('Entries: ', Steam.Session.Leaderboards.GetEntryCount(board));
        if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
        begin
          var upload := Steam.Session.Leaderboards.UploadBestScore(board, 1200);
          WriteLn('Global rank: ', Steam.Session.Leaderboards.WaitForRank(upload, 10000));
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
