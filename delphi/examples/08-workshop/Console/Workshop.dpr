program WorkshopDemo;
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
      var count := ISteamUGC_GetNumSubscribedItems(0);
      WriteLn('Subscriptions: ', count);
      if count > 0 then
      begin
        var item := FirstSubscribedItem();
        if item <> 0 then
        begin
          WriteLn('Published file ID: ', item);
          WriteLn('State flags: ', ISteamUGC_GetItemState(item));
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
