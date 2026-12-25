program WorkshopDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

var
  count: Cardinal;
  item: UInt64;
begin
  Steam.Session.Init();
  try
    count := Steam.Session.Workshop.GetNumSubscribedItems(0);
    WriteLn('Subscriptions: ', count);
    if count > 0 then
    begin
      item := Steam.Session.Workshop.FirstSubscribedItem();
      if item <> 0 then
      begin
        WriteLn('Published file ID: ', item);
        WriteLn('State flags: ', Steam.Session.Workshop.GetItemState(item));
      end;
    end;
  finally
    Steam.Session.Shutdown();
  end;
end.
