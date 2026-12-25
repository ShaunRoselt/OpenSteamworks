program FriendsDemo;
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
      var count := Steam.Session.Friends.GetFriendCount(4);
      WriteLn('Friends: ', count);
      if count > 0 then
      begin
        var friendId := Steam.Session.Friends.GetFriendByIndex(0, 4);
        WriteLn('First friend: ', Steam.Session.Friends.GetFriendPersonaName(friendId));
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
