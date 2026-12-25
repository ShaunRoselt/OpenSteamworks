program RichPresenceDemo;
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
      var player := Steam.Session.User.GetSteamID();
      var keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
      WriteLn('Active keys: ', keys);
      WriteLn('Status: ', Steam.Session.Friends.GetFriendRichPresence(player, 'status'));
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        if keys = 0 then
        begin
          var statusSet := Steam.Session.Friends.SetRichPresence('status', 'Exploring level 1');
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
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
