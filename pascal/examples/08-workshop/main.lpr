program WorkshopDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
  count: Cardinal;
  item: UInt64;
begin
  Session := TSteamSession.Create;
  try
    count := ISteamUGC_GetNumSubscribedItems(0);
    WriteLn('Subscriptions: ', count);
    if count > 0 then
    begin
      item := FirstSubscribedItem();
      if item <> 0 then
      begin
        WriteLn('Published file ID: ', item);
        WriteLn('State flags: ', ISteamUGC_GetItemState(item));
      end;
    end;
  finally
    Session.Free;
  end;
end.
