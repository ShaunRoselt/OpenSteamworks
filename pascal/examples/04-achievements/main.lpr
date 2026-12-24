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
    state := AchievementState('ACH_WIN_ONE_GAME');
    WriteLn('State of ACH_WIN_ONE_GAME: ', state);
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      if state = 0 then
      begin
        unlocked := ISteamUserStats_SetAchievement('ACH_WIN_ONE_GAME');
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
