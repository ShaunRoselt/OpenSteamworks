program AchievementsDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  state: LongInt;
  unlocked: Byte;
  submitted: Byte;
begin
  Session := TSteamSession.Create;
  try
    WriteLn('Achievements: ', ISteamUserStats_GetNumAchievements());
    state := AchievementState('ACH_FIRST_WIN');
    WriteLn('State of ACH_FIRST_WIN: ', state);
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      if state = 0 then
      begin
        unlocked := ISteamUserStats_SetAchievement('ACH_FIRST_WIN');
        WriteLn('Unlock accepted: ', unlocked);
        if unlocked <> 0 then
        begin
          submitted := ISteamUserStats_StoreStats();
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
end.
