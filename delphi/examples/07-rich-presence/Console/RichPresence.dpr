program RichPresenceDemo;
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
      var player := ISteamUser_GetSteamID();
      var keys := ISteamFriends_GetFriendRichPresenceKeyCount(player);
      WriteLn('Active keys: ', keys);
      WriteLn('Status: ', UTF8String(ISteamFriends_GetFriendRichPresence(player, PAnsiChar(UTF8String('status')))));
      if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
      begin
        if keys = 0 then
        begin
          var statusSet := ISteamFriends_SetRichPresence(PAnsiChar(UTF8String('status')), PAnsiChar(UTF8String('Exploring level 1')));
          WriteLn('Published: ', statusSet);
          if statusSet <> 0 then
          begin
            PumpFor(5000);
            WriteLn('Cleared: ', ISteamFriends_SetRichPresence(PAnsiChar(UTF8String('status')), PAnsiChar(UTF8String(''))));
          end;
        end;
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
