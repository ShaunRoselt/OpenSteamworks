program RichPresenceDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  player: UInt64;
  keys: LongInt;
  statusSet: Byte;
begin
  Session := TSteamSession.Create;
  try
    player := ISteamUser_GetSteamID();
    keys := ISteamFriends_GetFriendRichPresenceKeyCount(player);
    WriteLn('Active keys: ', keys);
    WriteLn('Status: ', UTF8String(ISteamFriends_GetFriendRichPresence(player, 'status')));
    if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
    begin
      if keys = 0 then
      begin
        statusSet := ISteamFriends_SetRichPresence('status', 'Exploring level 1');
        WriteLn('Published: ', statusSet);
        if statusSet <> 0 then
        begin
          PumpFor(5000);
          WriteLn('Cleared: ', ISteamFriends_SetRichPresence('status', ''));
        end;
      end;
    end;
  finally
    Session.Free;
  end;
end.
