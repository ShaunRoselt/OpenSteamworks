program LeaderboardsDemo;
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
      var lookup := ISteamUserStats_FindLeaderboard(PAnsiChar(UTF8String('Quickest Win')));
      var board := WaitForLeaderboard(lookup, 10000);
      if board = 0 then
      begin
        WriteLn('Lookup failed: ', UTF8String(OpenSteamworksNative.Error()));
      end;
      if board <> 0 then
      begin
        WriteLn('Entries: ', ISteamUserStats_GetLeaderboardEntryCount(board));
        if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
        begin
          var upload := UploadBestScore(board, 1200);
          WriteLn('Global rank: ', WaitForLeaderboardRank(upload, 10000));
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
