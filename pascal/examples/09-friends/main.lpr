program FriendsDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  count: LongInt;
  friendId: UInt64;
begin
  Steam.Session.Init();
  try
    count := Steam.Session.Friends.GetFriendCount(4);
    WriteLn('Friends: ', count);
    if count > 0 then
    begin
      friendId := Steam.Session.Friends.GetFriendByIndex(0, 4);
      WriteLn('First friend: ', Steam.Session.Friends.GetFriendPersonaName(friendId));
    end;
  finally
    Steam.Session.Shutdown();
  end;
end.
