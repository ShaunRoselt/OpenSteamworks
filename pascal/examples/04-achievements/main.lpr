program AchievementsDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  state: LongInt;
  unlocked: Byte;
  submitted: Byte;
begin
  Steam.Session.Init();
  try
    WriteLn('Achievements: ', Steam.Session.Achievements.GetCount());
    state := Steam.Session.Achievements.GetState('ACH_WIN_ONE_GAME');
    WriteLn('State of ACH_WIN_ONE_GAME: ', state);
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      if state = 0 then
      begin
        unlocked := Steam.Session.Achievements.Unlock('ACH_WIN_ONE_GAME');
        WriteLn('Unlock accepted: ', unlocked);
        if unlocked <> 0 then
        begin
          submitted := Steam.Session.Stats.StoreStats();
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
end.
