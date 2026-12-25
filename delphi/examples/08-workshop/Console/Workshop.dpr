program WorkshopDemo;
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
      var count := Steam.Session.Workshop.GetNumSubscribedItems(0);
      WriteLn('Subscriptions: ', count);
      if count > 0 then
      begin
        var item := Steam.Session.Workshop.FirstSubscribedItem();
        if item <> 0 then
        begin
          WriteLn('Published file ID: ', item);
          WriteLn('State flags: ', Steam.Session.Workshop.GetItemState(item));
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
