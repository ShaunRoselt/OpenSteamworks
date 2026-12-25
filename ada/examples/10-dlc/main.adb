with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   count : int;
   app_id : unsigned;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      count := Steam.Session.Apps.GetDLCCount;
      Put_Line ("DLC entries: " & count'Image);
      if count > 0 then
        app_id := Steam.Session.Apps.GetDLCAppID (0);
        if app_id /= 0 then
          Put_Line ("First DLC App ID: " & app_id'Image);
          Put_Line ("Installed: " & Steam.Session.Apps.IsDLCInstalled (app_id)'Image);
        end if;
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
