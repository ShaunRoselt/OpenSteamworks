with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   count : unsigned;
   item : unsigned_long_long;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      count := Steam.Session.Workshop.GetNumSubscribedItems (0);
      Put_Line ("Subscriptions: " & count'Image);
      if count > 0 then
        item := Steam.Session.Workshop.FirstSubscribedItem;
        if item /= 0 then
          Put_Line ("Published file ID: " & item'Image);
          Put_Line ("State flags: " & Steam.Session.Workshop.GetItemState (item)'Image);
        end if;
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
