program FriendsDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  count: LongInt;
  friendId: UInt64;
begin
  Session := TSteamSession.Create;
  try
    count := ISteamFriends_GetFriendCount(4);
    WriteLn('Friends: ', count);
    if count > 0 then
    begin
      friendId := ISteamFriends_GetFriendByIndex(0, 4);
      WriteLn('First friend: ', UTF8String(ISteamFriends_GetFriendPersonaName(friendId)));
    end;
  finally
    Session.Free;
  end;
end.
