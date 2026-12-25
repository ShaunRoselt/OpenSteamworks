program AchievementsDemo;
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
      WriteLn('Achievements: ', Steam.Session.Achievements.GetCount());
      var state := Steam.Session.Achievements.GetState('ACH_WIN_ONE_GAME');
      WriteLn('State of ACH_WIN_ONE_GAME: ', state);
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        if state = 0 then
        begin
          var unlocked := Steam.Session.Achievements.Unlock('ACH_WIN_ONE_GAME');
          WriteLn('Unlock accepted: ', unlocked);
          if unlocked <> 0 then
          begin
            var submitted := Steam.Session.Stats.StoreStats();
            WriteLn('Store requested: ', submitted);
            if submitted <> 0 then
            begin
              WriteLn('Store confirmed: ', Steam.Session.Stats.WaitForStored(10000));
            end;
          end;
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
