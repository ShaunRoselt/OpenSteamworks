with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
   count : unsigned;
   item : unsigned_long_long;
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      count := ISteamUGC_GetNumSubscribedItems (0);
      Put_Line ("Subscriptions: " & count'Image);
      if count > 0 then
        item := FirstSubscribedItem;
        if item /= 0 then
          Put_Line ("Published file ID: " & item'Image);
          Put_Line ("State flags: " & ISteamUGC_GetItemState (item)'Image);
        end if;
      end if;
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
