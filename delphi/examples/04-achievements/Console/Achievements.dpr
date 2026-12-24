program AchievementsDemo;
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
      WriteLn('Achievements: ', ISteamUserStats_GetNumAchievements());
      var state := AchievementState(PAnsiChar(UTF8String('ACH_WIN_ONE_GAME')));
      WriteLn('State of ACH_WIN_ONE_GAME: ', state);
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        if state = 0 then
        begin
          var unlocked := ISteamUserStats_SetAchievement(PAnsiChar(UTF8String('ACH_WIN_ONE_GAME')));
          WriteLn('Unlock accepted: ', unlocked);
          if unlocked <> 0 then
          begin
            var submitted := ISteamUserStats_StoreStats();
            WriteLn('Store requested: ', submitted);
            if submitted <> 0 then
            begin
              WriteLn('Store confirmed: ', WaitForStatsStored(10000));
            end;
          end;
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
