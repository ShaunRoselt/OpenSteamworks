program RichPresenceDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  player: UInt64;
  keys: LongInt;
  statusSet: Byte;
begin
  Steam.Session.Init();
  try
    player := Steam.Session.User.GetSteamID();
    keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    WriteLn('Active keys: ', keys);
    WriteLn('Status: ', Steam.Session.Friends.GetFriendRichPresence(player, 'status'));
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      if keys = 0 then
      begin
        statusSet := Steam.Session.Friends.SetRichPresence('status', 'Exploring level 1');
        WriteLn('Published: ', statusSet);
        if statusSet <> 0 then
        begin
          Steam.Session.PumpFor(5000);
          WriteLn('Cleared: ', Steam.Session.Friends.SetRichPresence('status', ''));
        end;
      end;
    end;
  finally
    Steam.Session.Shutdown();
  end;
end.
