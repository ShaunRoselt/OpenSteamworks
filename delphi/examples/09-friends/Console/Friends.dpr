program FriendsDemo;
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
      var count := ISteamFriends_GetFriendCount(4);
      WriteLn('Friends: ', count);
      if count > 0 then
      begin
        var friendId := ISteamFriends_GetFriendByIndex(0, 4);
        WriteLn('First friend: ', UTF8String(ISteamFriends_GetFriendPersonaName(friendId)));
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
